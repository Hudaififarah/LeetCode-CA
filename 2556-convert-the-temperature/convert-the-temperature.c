#include <stdio.h>

int main() {
    int celsius;
    int kelvin, fahrenheit;

    scanf("%d", &celsius);

    kelvin = celsius + 273;
    fahrenheit = (celsius * 9 / 5) + 32;

    printf("%d %d\n", kelvin, fahrenheit);

    return (0);
}
