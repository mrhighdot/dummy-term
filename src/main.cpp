#include "raylib.h"

int main() {
  const int screenWidth = 800;
  const int screenHeight = 800;
  const char *title = "Boys Terminal";

  Color bgColor = {0, 0, 0, 0};

  InitWindow(screenWidth, screenHeight, title);

  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(bgColor);

    EndDrawing();
  }
  CloseWindow();
  return 0;
}
