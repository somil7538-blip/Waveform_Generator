#include <stdio.h>
#include <windows.h>
#include <math.h>

void triang(float);
void sqr(float);

void triang(float x){
    int spaces = 10;
    for(int i = 0; i<3; i++){
        for(int j=0; j<spaces; j++){
            printf(" ");
        }
        spaces = spaces + 3;
        printf("*\n");
        Sleep(83/x);
    }
    for(int i = 0; i<6; i++){
        for(int j=0; j<spaces; j++){
            printf(" ");
        }
        spaces = spaces - 3;
        printf("*\n");
        Sleep(83/x);
    }
    for(int i = 0; i<3; i++){
        for(int j=0; j<spaces; j++){
            printf(" ");
        }
        spaces = spaces + 3;
        printf("*\n");
        Sleep(83/x);
    }
}

void sqr(float x){
    // printing row of stars at starting
    for(int i= 0; i<15; i++){
        printf(" ");
    }
    for(int j = 0; j<30; j++){
        printf("*");
        Sleep(12.5/x);
    }
    printf("\n");
    // printing row of stars downwards at right side
    for(int l=0; l<10; l++){
        for(int k=0; k<44; k++){
            printf(" ");
        }
        printf("*\n");
        Sleep(12.5/x);
    }
    // again printing row of stars 
    for(int i= 0; i<15; i++){
        printf(" ");
    }
    for(int j = 0; j<30; j++){
        printf("*");
        Sleep(12.5/x);
    }
    printf("\n");
    // printing row of stars downward at left side
    for(int l=0; l<10; l++){
        for(int k=0; k<15; k++){
            printf(" ");
        }
        printf("*\n");
        Sleep(12.5/x);
    }
}

int main(){
    char ch;
    printf("enter 't' for triangular wave form, 's' for square form, 'q' for curvy graph\n");
    scanf("%c", &ch);
    float fr;
    printf("enter frequency\n");
    scanf("%f", &fr);
    if(ch == 't'){
        while(1){
            triang(fr);
        }
    }
    else if(ch == 's'){
        while(1){
            sqr(fr);
        }
    }
    else if(ch == 'q'){
        float angle = 0.0;
            while(1){
        // sinf() returns a value from -1 to 1. so we don't need to make it go backward manually this time
            int spaces = 30 + (20 * sinf(angle)); 

        // 2. Print the spaces
            for(int j = 0; j < spaces; j++) {
                printf(" ");
            }

        // 3. Print the star and drop to the next row
            printf("*\n");

        // 4. Step the angle forward slightly for the next row
            angle = angle + 0.3; 

        // 5. Control the frequency
            Sleep(83 /fr); 
        }
    }
    return 0;
}