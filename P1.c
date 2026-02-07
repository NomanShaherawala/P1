
#include <stdio.h>

int main(void)
{
    /* Basic integer arithmetic */
    int a = 7, b = 3;
    printf("Integers:\n");
    printf("  %d + %d = %d\n", a, b, a + b);
    printf("  %d - %d = %d\n", a, b, a - b);
    printf("  %d * %d = %d\n", a, b, a * b);
    printf("  %d / %d = %d (integer division)\n\n", a, b, a / b);

    /* Floating-point (float) arithmetic */
    float x = 7.5f, y = 2.0f;
    printf("Floats:\n");
    printf("  %.2f + %.2f = %.2f\n", x, y, x + y);
    printf("  %.2f - %.2f = %.2f\n", x, y, x - y);
    printf("  %.2f * %.2f = %.2f\n", x, y, x * y);
    printf("  %.2f / %.2f = %.2f\n\n", x, y, x / y);

    /* Double arithmetic */
    double p = 5.0, q = 2.5;
    printf("Doubles:\n");
    printf("  %.3f / %.3f = %.3f\n", p, q, p / q);

    return 0;
}