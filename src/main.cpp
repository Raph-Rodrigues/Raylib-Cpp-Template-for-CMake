#include <raylib.h>

int main(int argc, char *argv[]) {
  InitWindow(800, 600, "Test");
  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(BLACK);
    EndDrawing();
  }
  CloseWindow();
  return 0;
}
