
#include <stdio.h>

int main() {
    double a, b;
    char op;

    printf("Enter: number operator number\n");
    scanf("%lf %c %lf", &a, &op, &b);

    switch(op) {
        case '+': printf("Result = %.2lf", a + b); break;
        case '-': printf("Result = %.2lf", a - b); break;
        case '*': printf("Result = %.2lf", a * b); break;
        case '/': 
            if(b != 0) printf("Result = %.2lf", a / b);
            else printf("Error! Division by zero.");
            break;
        default: printf("Invalid operator");
    }
     return 0;
}