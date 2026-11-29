
#include <stdio.h>

int main() {
    int a, b;
    char ch;

    printf("Enter the first operand: ");
    scanf("%d", &a);

    printf("Enter the second operand: ");
    scanf("%d", &b);

    printf("Enter the operator: ");
    scanf(" %c", &ch);

    if (ch == '+') {
        printf("a+b=%d", a+b);
    }
    else if (ch == '-') {
        printf("a-b=%d", a-b);
    }
    else if (ch == '*') {
        printf("a*b=%d", a*b);
    }
    else if (ch == '/') {
        if (b != 0) {
            printf("a/b=%.2f", (float)a/b);
        }
        else {
            printf("Cannot divide by 0");
        }
    }
    else if (ch == '%') {
        if (b != 0) {
            printf("a%%b=%d", a%b);
        }
        else {
            printf("Remainder by zero is not possible");
        }
    }
    else {
        printf("Invalid Operation");
    }

    return 0;
}
