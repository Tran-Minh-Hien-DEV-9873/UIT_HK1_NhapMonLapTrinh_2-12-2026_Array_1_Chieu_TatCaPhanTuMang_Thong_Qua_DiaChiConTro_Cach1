#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	int a[] = {12,4,22,1,7,6,8,2,1,4};
	
	for(int i = 0; i <= 5;i++)
	{
		printf("%d \n", *(a + i));
	}
	
	return 0;
}
