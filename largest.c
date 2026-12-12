#include<stdio.h>
int main(void) {
	int a,b ;
	printf("Enter the value :");
	scanf("%d %d",&a,&b);
	
	int big = (a>b) ? a : b;
	printf("Largest number is: %d\n",big);
	
	return 0;
}
