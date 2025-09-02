#include <stdio.h>

int main() {
    int Length, Width, Area;

    printf("Enter length =");
    scanf("%d", &Length);

    printf("Enter Width =");
    scanf("%d", &Width);

    Area = Length * Width;

    printf("%d\n", Area);

    return 0;
}