/*
	inc : 
	1) pre inc  : ++value
	2) post inc : value++

*/

#include<stdio.h>
#include<conio.h>

int main()
{
	
	int a = 10;
	printf("\nA : %d",a);
	a++;
	printf("\nA : %d",a);//11
	++a;
	printf("\nA : %d",a);//12
	
	printf("\nA : %d",a++); //13
	printf("\nA : %d",++a);
	
	printf("\nA : %d",++a);
	printf("\nA : %d",++a);
	printf("\nA : %d",a++);
	printf("\nA : %d",++a);
	printf("\nA : %d",a++);
	printf("\nA : %d",a++);
	printf("\nA : %d",++a);
	printf("\nA : %d",a++);
	printf("\nA : %d",++a);
	printf("\nA : %d",a);
	
	
	printf("\nA : %d",--a);
	
	
	return 0;
}
