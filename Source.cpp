#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int A, B, C;
    int portalOpen;
    printf("Введите значения энергии для трёх кристаллов (A, B, C): ");
    scanf("%d %d %d", &A, &B, &C);
    portalOpen = (A % 3 == 0) && (B % 3 == 0) && (C % 3 == 0);
    printf("Портал открыт (1 - да, 0 - нет): %d\n", portalOpen);
    return 0;
}