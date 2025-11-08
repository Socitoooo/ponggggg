#include <raylib.h>
#include <string>
int main()
{
    int directionX = 0, directionY = 1; // 1 derecha - arriba , 2 izquierda - abajo
    int score1 = 0, score2 = 0;
    int rec1X= 10, rec1Y = 20, rec2X= 770, rec2Y = 20;
    int ballX = 400, ballY = 400; 
    const int recW = 20, recH = 140;
    const int ballR = 20;
        
    //SetConfigFlags(FLAG_MSAA_4X_HINT);
    InitWindow(800, 800, "My First raylib game");
    SetTargetFPS(140);
    // Game Loop
    while (WindowShouldClose() == false)
    {
        //1. Event Handling
        if (IsKeyDown(KEY_UP) and rec1Y > 20)
        {
            rec1Y -= 10;
            rec2Y -= 10;
        } else if (IsKeyDown(KEY_DOWN) and rec1Y < 640)
        {
            rec1Y += 10;
            rec2Y += 10;
        }

        //Ball
        if (directionX == 1)
        {
            ballX += 5;
        } else if (directionX == 0)
        {
            ballX -= 5;
        }
        
        if (directionY == 1)
        {
            ballY -= 5;
        } else if (directionY == 0)
        {
            ballY += 5;
        }
        
        // Cambio de direccion vertical 
        if (ballY <= 20)
        {
            directionY = 0;
        } else if (ballY >= 780)
        {
            directionY = 1;
        }

        if ((ballY >= rec1Y and ballY <= rec1Y+70 and ballX <= 40))
        {
            directionY = 1;
            directionX = 1;
        } else if ((ballY >= rec2Y and ballY <= rec2Y+70 and ballX >= 760))
        {
            directionY = 1;
            directionX = 0;
        } else if ((ballY >= rec1Y+70 and ballY <= rec1Y+140 and ballX <= 40))
        {
            directionY = 0;
            directionX = 1;
        } else if ((ballY >= rec2Y+70 and ballY <= rec2Y+140 and ballX >= 760))
        {
            directionY = 0;
            directionX = 0;
        }
        
        // Puntuacion
        if (ballX >= 800)
        {
            score1 += 1;
            ballX = ballY = 200;
        }else if (ballX <= 0)
        {
            score2 += 1;
            ballX = ballY = 200;
        }
        
        
        

        // 3. Drawing
        BeginDrawing();
        DrawRectangle(400, 0, 399, 799, BLUE);
        DrawRectangle(0, 0, 400, 800, DARKBLUE);
        DrawCircle(ballX, ballY, ballR, WHITE);
        DrawRectangle(rec1X, rec1Y, recW, recH, WHITE);
        DrawRectangle(rec2X, rec2Y, recW, recH, WHITE);
        DrawFPS(0,0);
        DrawText(std::to_string(score1).c_str(), 200, 20, 50, WHITE);
        DrawText(std::to_string(score2).c_str(), 600, 20, 50, WHITE);
        EndDrawing();
    }
    


    CloseWindow();
    return 0;
}
