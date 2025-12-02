// project--1 
// arthemetic calculator
#include <stdio.h>
int main(){
    int a,b;
    char op;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    printf("enter operator:");
    scanf(" %c", &op);
    switch(op){
        case '+':
            printf("%d +%d = %d\n",a,b,a+b);
            break;
        case '-':
            printf("%d - %d = %d\n",a,b,a-b);
            break;
        case '*':
            printf("%d * %d = %d\n",a,b,a*b);
            break;
        case '/':
             printf("%d / %d = %d\n",a,b,a/b);
            break;
        default:
            printf("Invalid operator\n");
            break;  
    }
    return 0;
}
