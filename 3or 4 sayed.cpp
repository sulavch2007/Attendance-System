//WAP to find the largest among three numbers using logical operator and else if statement// 
#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter the value of a:");
	scanf("%d",&a);
	printf("Enter the value of b:");
	scanf("%d",&b);
	printf("Enter the value of c:");
	scanf("%d",&c);
	//nested if else
	if(a>b&&a>c)
	{
		printf("%d is largest",a);
	}
		else if(b>a&&b>c)
		{
			printf("%d is largest",b);
		}
		else
		{printf("%d is largest",c);
		}
		
	return 0;
}
