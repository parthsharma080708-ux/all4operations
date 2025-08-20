#include<stdio.h>         //header file
#include<conio.h>
void main()               //function
{	/*Program to add,subtract,mutiply,divide 2 Nos.*/
	int a,b,c;
	clrscr();
	printf(" Enter2 Nos. ");
	scanf("%d %d",&a,&b);        //input
	c=a+b;                      //add 2 nos./
	printf(" %d + %d = %d\n", a,b,c);
	c=a-b;                      //subtract 2 nos./
	printf(" %d - %d = %d\n", a,b,c);
	c=a*b;                      //multiply 2 nos./
	printf(" %d * %d = %d\n", a,b,c);
	c=a/b;                      //divide 2 nos./
	printf(" %d / %d = %d\n", a,b,c);
	getch();
}