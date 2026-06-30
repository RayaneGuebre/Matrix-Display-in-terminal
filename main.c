#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
    #include <windows.h>
    #define delay(x) Sleep(x) // Windows takes milliseconds
#else
    #include <unistd.h>
    #define delay(x) usleep((x) * 1000) // Linux/Mac takes microseconds
#endif


#define ROWS 5
#define COLS 5

int main(){

srand(time(NULL));

printf("\033[2J");
int matrix[ROWS][COLS] = {{0,0,0, 0, 0},  {0, 0,0, 0, 0}};
while(1){
printf("\033[H");


for(int i = 0; i < ROWS; i++){

    for(int j = 0; j < COLS; j++){
        printf("%d\t ", matrix[i][j]+1);
    }
    printf("\n");
}
    delay(100);
}
    return 0;
}