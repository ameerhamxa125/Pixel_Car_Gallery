// Programming Fundamentals Assignment - Pixel Car Gallery Card
// Library: Raylib
// Grid: 24 x 24 | Palette: 9 colors (including background code 0)
// Replace the student details below before submission.

#include "raylib.h"
#include <string>
#include <iostream>

using namespace std;

const int GRID_SIZE = 24;
const int COLOR_COUNT = 9;
const int WINDOW_WIDTH = 1100;
const int WINDOW_HEIGHT = 760;
const int CELL_SIZE = 17;

int main()
{
    // Pixel artwork stored in a 2D integer array.
    int art[GRID_SIZE][GRID_SIZE] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 7, 7, 7, 7, 2, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 2, 2, 1, 3, 3, 2, 3, 3, 1, 2, 2, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 2, 2, 3, 7, 3, 1, 2, 1, 3, 7, 3, 2, 2, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 2, 2, 3, 3, 3, 3, 1, 2, 1, 3, 3, 3, 3, 2, 2, 0, 0, 0, 0},
    {0, 0, 0, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 0, 0},
    {0, 0, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 0},
    {0, 0, 6, 6, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 6, 6, 0},
    {0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 7, 7, 7, 7, 7, 7, 1, 1, 1, 1, 1, 7, 7, 0},
    {0, 0, 0, 2, 1, 1, 4, 4, 4, 1, 1, 1, 1, 1, 1, 1, 1, 4, 4, 4, 1, 2, 0, 0},
    {0, 0, 0, 0, 2, 4, 5, 5, 5, 4, 5, 5, 5, 5, 5, 5, 4, 5, 5, 5, 4, 0, 0, 0},
    {0, 0, 0, 0, 0, 4, 5, 7, 5, 4, 0, 0, 0, 0, 0, 0, 4, 5, 7, 5, 4, 0, 0, 0},
    {0, 0, 0, 0, 0, 4, 5, 5, 5, 4, 0, 0, 0, 0, 0, 0, 4, 5, 5, 5, 4, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 4, 4, 4, 0, 0, 0, 0, 0, 0, 0, 0, 4, 4, 4, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 8, 8, 7, 8, 8, 8, 7, 8, 8, 8, 7, 8, 8, 8, 7, 8, 8, 8, 7, 8, 8, 8, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
    };

    // Color names are stored in a 1D string array.
    string colorNames[COLOR_COUNT] = {
        "Deep Navy", "Racing Red", "Dark Outline", "Sky Blue",
        "Tire Black", "Silver", "Signal Yellow", "White", "Road Gray"
    };

    // Student metadata: EDIT THESE VALUES.
    string studentName = "Muhammad Ameer Hamza";
    string rollNumber = "260201026";
    string section = "BSCS-07B";
    string cardLabel = "PF PIXEL GALLERY";

    string artTitle = "Pixel Gaddi";
    string artTheme = "CLASSIC STREET MACHINE  |  24 x 24 PIXEL ART";

    Color palette[COLOR_COUNT] = {
        { 15, 22, 40, 255 },   // 0 - Deep Navy (background)
        { 220, 45, 55, 255 },  // 1 - Racing Red
        { 75, 25, 38, 255 },   // 2 - Dark Outline
        { 65, 190, 230, 255 }, // 3 - Sky Blue
        { 20, 22, 28, 255 },   // 4 - Tire Black
        { 145, 160, 180, 255 },// 5 - Silver
        { 255, 205, 55, 255 }, // 6 - Signal Yellow
        { 245, 245, 235, 255 },// 7 - White
        { 75, 90, 110, 255 }   // 8 - Road Gray
    };

    // Count each color dynamically by scanning the complete 2D array.
    int pixelCounts[COLOR_COUNT] = { 0 };
    int artworkPixels = 0;
    int colorsUsed = 0;

    for (int row = 0; row < GRID_SIZE; row++)
    {
        for (int col = 0; col < GRID_SIZE; col++)
        {
            int code = art[row][col];
            if (code >= 0 && code < COLOR_COUNT)
            {
                pixelCounts[code]++;
                if (code != 0)
                    artworkPixels++;
            }
        }
    }

    for (int i = 0; i < COLOR_COUNT; i++)
    {
        if (pixelCounts[i] > 0)
            colorsUsed++;
    }

    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "PF Assignment - Pixel Car Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(Color{ 9, 14, 27, 255 });

        // BOX 1: Outer frame and uniform margins.
        DrawRectangleLinesEx(Rectangle{ 20, 20, 1060, 720 }, 3, Color{ 95, 115, 150, 255 });

        // BOX 2: Header.
        DrawRectangle(42, 42, 1016, 105, Color{ 25, 36, 58, 255 });
        DrawRectangleLines(42, 42, 1016, 105, Color{ 105, 130, 170, 255 });
        DrawText(artTitle.c_str(), 65, 58,  30, RAYWHITE);
        DrawText(artTheme.c_str(), 67, 103, 17, Color{ 110, 205, 235, 255 });

        // BOX 3: Pixel art canvas on the left.
        DrawRectangle(42, 170, 610, 490, Color{ 20, 29, 48, 255 });
        DrawRectangleLines(42, 170, 610, 490, Color{ 105, 130, 170, 255 });
        DrawText("PIXEL ART CANVAS", 65, 185, 18, RAYWHITE);
        DrawText("24 x 24 GRID", 470, 188, 14, Color{ 150, 175, 205, 255 });

        int gridX = 140;
        int gridY = 220;
        for (int row = 0; row < GRID_SIZE; row++)
        {
            for (int col = 0; col < GRID_SIZE; col++)
            {
                Color pixelColor;
                // Switch-based color mapper required by the assignment.
                switch (art[row][col])
                {
                    case 0: pixelColor = palette[0]; break;
                    case 1: pixelColor = palette[1]; break;
                    case 2: pixelColor = palette[2]; break;
                    case 3: pixelColor = palette[3]; break;
                    case 4: pixelColor = palette[4]; break;
                    case 5: pixelColor = palette[5]; break;
                    case 6: pixelColor = palette[6]; break;
                    case 7: pixelColor = palette[7]; break;
                    case 8: pixelColor = palette[8]; break;
                    default: pixelColor = palette[0]; break;
                }

                int x = gridX + col * CELL_SIZE;
                int y = gridY + row * CELL_SIZE;
                DrawRectangle(x, y, CELL_SIZE, CELL_SIZE, pixelColor);
                DrawRectangleLines(x, y, CELL_SIZE, CELL_SIZE, Color{ 35, 45, 65, 255 });
            }
        }

        // BOX 4: Color legend and live statistics on the right.
        DrawRectangle(675, 170, 383, 490, Color{ 20, 29, 48, 255 });
        DrawRectangleLines(675, 170, 383, 490, Color{ 105, 130, 170, 255 });
        DrawText("COLOR LEGEND & LIVE STATS", 695, 185, 17, RAYWHITE);

        for (int i = 0; i < COLOR_COUNT; i++)
        {
            int y = 222 + i * 34;
            DrawRectangle(698, y, 22, 22, palette[i]);
            DrawRectangleLines(698, y, 22, 22, Color{ 180, 190, 210, 255 });
            DrawText(TextFormat("%d - %s", i, colorNames[i].c_str()), 731, y + 3, 15, RAYWHITE);
            DrawText(TextFormat("%d px", pixelCounts[i]), 970, y + 3, 14, Color{ 110, 210, 235, 255 });
        }

        DrawLine(695, 540, 1038, 540, Color{ 85, 105, 140, 255 });
        DrawText("SUMMARY STATISTICS", 695, 552, 16, Color{ 255, 205, 75, 255 });
        DrawText(TextFormat("Total Cells: %d", GRID_SIZE * GRID_SIZE), 698, 580, 15, RAYWHITE);
        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels), 698, 603, 15, RAYWHITE);
        DrawText(TextFormat("Colors Used: %d", colorsUsed), 698, 626, 15, RAYWHITE);

        // BOX 5: Footer with student information.
        DrawRectangle(42, 680, 1016, 40, Color{ 25, 36, 58, 255 });
        DrawRectangleLines(42, 680, 1016, 40, Color{ 105, 130, 170, 255 });
        DrawText(TextFormat("Student: %s  |  Roll No: %s  |  Section: %s", studentName.c_str(), rollNumber.c_str(), section.c_str()),
                 58, 693, 14, RAYWHITE);
        DrawText(cardLabel.c_str(), 850, 693, 14, Color{ 110, 210, 235, 255 });

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
