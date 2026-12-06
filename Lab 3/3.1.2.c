#include<stdio.h>
int main ()
{
	int i, arr[10],n, positive=0, negative=0;
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for (i=0;i<n;i++)
	{
		if(arr[i]<0){
			
			negative=negative+arr[i];
			
		}
		else
		{
			positive=positive+arr[i];
		}
	}
	printf("%d\n",positive);
	printf("%d\n",negative);
	
}
