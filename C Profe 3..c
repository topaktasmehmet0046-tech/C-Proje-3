#include <stdio.h>
int main()
{
	int x=10, y=6, z=15;
	printf("%d", x+y+z);
	printf("\n...\n");
	x=y=z=2557;
	printf("%d",x+y+z);
	return 0;
}