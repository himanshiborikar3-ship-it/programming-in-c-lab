#include <stdio.h>
int main()
{
	int num1, num2;
	int sum,  difference, product, division, remainder;
	scanf("%d", &num1);
	scanf("%d", &num2);
	sum = num1 + num2;
	difference = num1 - num2;
	product = num1 * num2;
	division = num1 / num2;
	remainder = num1 % num2;
	printf("%d\n", sum);
	printf("%d\n", difference);
	printf("%d\n", product);
	printf("%d\n", division);
	printf("%d\n", remainder);
	return 0;
	}

