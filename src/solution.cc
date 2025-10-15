#include "solution.hpp"

#include <utility>
#include <vector>

std::vector<std::pair<unsigned int, unsigned int>> SolveMaze(
    const std::vector<std::vector<char>>& maze,
    unsigned int start_x,
    unsigned int start_y) {
  std::vector<std::pair<unsigned int, unsigned int>> path;
  std::vector<std::vector<bool>> visited(
      maze.size(), std::vector<bool>(maze[0].size(), false));

  SolveMazeRecursive(maze, start_x, start_y, path, visited);

  return path;
}

bool SolveMazeRecursive(
    const std::vector<std::vector<char>>& maze,
    unsigned int x,
    unsigned int y,
    std::vector<std::pair<unsigned int, unsigned int>>& path,
    std::vector<std::vector<bool>>& visited) {
  // if (y >= maze.size() || x >= maze[0].size()) {
  // return false;
  //}

  if (maze[y][x] == 'X') {
    path.push_back(std::pair(y, x));
    return true;
  }

  if ((maze[y][x] != '#') && (!visited[y][x])) {
    visited[y][x] = true;
    path.push_back(std::pair(y, x));
  } else {
    return false;
  }

  if (x + 1 < maze[0].size() && (maze[y][x + 1] != '#') &&
      (!visited[y][x + 1])) {
    if (SolveMazeRecursive(maze, x + 1, y, path, visited)) {
      return true;
    }
  }

  if (x - 1 >= 0 && (maze[y][x - 1] != '#') && (!visited[y][x - 1])) {
    if (SolveMazeRecursive(maze, x - 1, y, path, visited)) {
      return true;
    }
  }

  if (y + 1 < maze.size() && (maze[y + 1][x] != '#') && (!visited[y + 1][x])) {
    if (SolveMazeRecursive(maze, x, y + 1, path, visited)) {
      return true;
    }
  }

  if (y - 1 >= 0 && (maze[y - 1][x] != '#') && (!visited[y - 1][x])) {
    if (SolveMazeRecursive(maze, x, y - 1, path, visited)) {
      return true;
    }
  }

  path.pop_back();
  return false;
}