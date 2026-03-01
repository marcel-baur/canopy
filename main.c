#include <math.h>
#include <raylib.h>
#include <stdio.h>

#define MAX_DEPTH 10
#define HEIGHT 100
#define ANGLE 0.4f

void draw_step(int depth, int start_x, int start_y, float angle);

int main() {
  const int screenWidth = 800;
  const int screenHeight = 450;
  InitWindow(screenWidth, screenHeight, "Canopy");
  SetTargetFPS(1);
  while (!WindowShouldClose()) {
    BeginDrawing();
    {
      ClearBackground(BLACK);
      draw_step(0, screenWidth / 2, screenHeight, M_PI / 2.0f);
    }
    EndDrawing();
  }
  return 0;
}

void draw_step(int depth, int startX, int startY, float angle) {
  if (depth > MAX_DEPTH) {
    return;
  }
  int len = HEIGHT - 10 * depth;
  int endPosX = startX + len * cosf(angle);
  int endPosY = startY - len * sinf(angle);
  DrawLine(startX, startY, endPosX, endPosY, RAYWHITE);
  draw_step(depth + 1, endPosX, endPosY, angle + ANGLE);
  draw_step(depth + 1, endPosX, endPosY, angle - ANGLE);
  return;
}
