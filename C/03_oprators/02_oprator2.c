#include<stdio.h>
#include<conio.h>

int main(){
	
	int a = 15;
	int b = 10;
	
	int big;
	big = a > b;
	printf("big : %d",big);
	
	int min;
	min = a<b;
	printf("\nmin : %d",min);
	
	int x = 10,y=10;
	
	printf("\nequal : %d",x==y);
	printf("\nnot equal : %d",x!=y);
	return 0;
}
