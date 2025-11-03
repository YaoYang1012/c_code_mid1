#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, j, k;

    printf("第一種輸出顯示：\n");
    printf(" |");
    for (i = 1; i <= 9; i++)
        printf("%4d", i);
    printf("\n-------------------------------------------\n");
    for (i = 1; i <= 9; i++) {
        printf("%d |", i);
        for (j = 1; j <= 9; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    printf("\n");

    printf("第二種輸出顯示：\n");
    printf(" |");
    for (i = 1; i <= 9; i++)
        printf("%4d", i);
    printf("\n-------------------------------------------\n");
    for (i = 1; i <= 9; i++) {
        printf("%d |", i);
        for (j = 1; j <= i; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    printf("\n");

    printf("第三種輸出顯示：\n");
    printf(" |");
    for (i = 1; i <= 9; i++)
        printf("%4d", i);
    printf("\n-------------------------------------------\n");
    for (i = 1; i <= 9; i++) {
        printf("%d |", i);
        for (k = 1; k < i; k++)
            printf("    ");
        for (j = i; j <= 9; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    printf("\n");


    printf("第四種輸出顯示：\n");
    printf(" |");
    for (i = 1; i <= 9; i++)
        printf("%4d", i);
    printf("\n-------------------------------------------\n");
    for (i = 1; i <= 9; i++) {
        printf("%d |", i);
        for (j = 1; j <= 10 - i; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    printf("\n");

    printf("第五種輸出顯示：\n");
    printf(" |");
    for (i = 1; i <= 9; i++)
        printf("%4d", i);
    printf("\n-------------------------------------------\n");
    for (i = 1; i <= 9; i++) {
        printf("%d |", i);
        for (k = 1; k < 10 - i; k++)
            printf("    "); 
        for (j = 10 - i; j <= 9; j++)
            printf("%4d", i * j);
        printf("\n");
    }

    printf("\n");
    system("PAUSE");
    return 0;
}