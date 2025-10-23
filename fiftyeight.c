// Write a ‘C’ Program to Subtract Two Matrices
#include<stdio.h>
int main(){
    int i, j;
    int n = 2;
    int mat1[2][2] = {{1,2},{3,6}};
    int mat2[2][2] = {{2,4},{4,7}};
    int sub[2][2];
    for(i = 0; i<n; i++){
        for(j = 0; j<n; j++){
            sub[i][j] = mat1[i][j] - mat2[i][j];
        }
    }
    printf("Subtraction of two matrices is: \n");
    for(i = 0; i<n; i++){
        for(j = 0; j<n; j++){
            printf("%d ", sub[i][j]);
        }
        printf("\n");
    }
    return 0;
}