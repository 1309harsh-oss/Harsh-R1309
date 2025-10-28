#include<stdio.h>

void printR();
void printI();
void printY();
void printA();

int main() {
    printR();
    printf("\n");
    printI();
    printf("\n");
    printY();
    printf("\n");
    printA();
    return 0;
}

void printR() {
    int i, j;
    int height = 7; 
    int width = height / 2 + 1;

    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            if (j == 0) {                                              //R
                printf("*");
            }
            else if (i == 0 && j < width - 1) {
                printf("*");
            }
            else if (i == height / 2 && j < width - 1) {
                printf("*");
            }
            else if (j == width - 1 && i > 0 && i < height / 2) {
                printf("*");
            }
            else if (i - j == height / 2) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void printI() {
    int i, j;
    int height = 7;  
    int width = 5;   

    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            if (i == 0 || i == height - 1) {
                printf("*");                               //I
            }
            else if (j == width / 2) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void printY() {
    int i, j;
    int height = 7;  
    int width = (height % 2 == 0) ? height + 1 : height; 
    int mid = width / 2;

    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            if (i < height / 2 && (j == i || j == width - i - 1)) {
                printf("*");
            }
            else if (i >= height / 2 && j == mid) {              //Y
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void printA() {
    int i, j;
    int height = 7;  
    int width = (height % 2 == 0) ? height + 1 : height; 
    int mid = height / 3;

    for (i = 0; i < height; i++) {                                 //A
        for (j = 0; j < width; j++) {
            if (j == mid - i || j == mid + i) {
                printf("*");
            }
            else if (i == mid && j > mid - i && j < mid + i) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

