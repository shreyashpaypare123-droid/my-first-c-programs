#include<stdio.h>
int main(void){
	double a,b;
	char op;
	printf("Enter the operaation (+,-,*,/) :");
	scanf("%c",&op);
	
	printf("Enter the values of a and b");
	scanf("%lf %lf", &a,&b);
	
	switch(op)  {
		
		case '+':
			printf("Result=%.2f",a+b);
			break;
		case '-':
			printf("Result=%.2f",a-b);
			break;
		case '*':
		    printf("Result=%.2f",a*b);
			break;
		case '/':
			if (b!=0)
		         printf("Result=%.2f",a/b);
		    else
		         printf("Division by zero is not allowed");
		         break;
		default:
		printf("invalid operator");                  
	}
	
	return 0;
}
