#include <stdio.h>

int main() {
    int N, m;

    printf("Вхідні дані N: ");
    scanf("%d", &N);

    m = N / 60; // цілочисельне ділення

    printf("Вихідні дані:m = %d\n", m);

    return 0;
}