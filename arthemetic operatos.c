#include<stdio.h>
int main()
{
	int a,b,r;
	printf("\nenter values of a and b:");
	scanf("%d%d",&a,&b);
    r=a+b;
	printf("\n%d+%d=%d",a,b,r);
	printf("\nsum of a&b is %d",r);
	r=a-b;
	printf("\n%d-%d=%d",a,b,r);
	r=a*b;
	printf("\n%d*%d=%d",a,b,r);
	r=a/b;
	printf("\n%d/%d=%d",a,b,r);
	return(0);
}
