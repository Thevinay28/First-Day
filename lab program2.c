#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter three numbers:");
	if(a>=b&&a>=c)
	printf("the biggest number is %d\n",a);
	else if(b>=a&&b>=c)
	printf("the biggest number is%d\n",b);
	else if(c>b&&c>=a)
	printf("the biggest number is %d\n",c);
	return 0;
}
