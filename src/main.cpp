#include <raylib.h>

auto main(int argc, char **argv) -> int
{
    InitWindow(800, 600, "Cube");

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(GRAY);

        DrawText("Working", 10, 10, 20, BLUE);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}