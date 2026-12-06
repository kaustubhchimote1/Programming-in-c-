#include<stdio.h>
#include<math.h>
int main()
{
	int n,i;
	float sum=0.0,arr[10],mean,variance=0,deviation;
	
	printf("Enter the number of values: ");
	scanf("%d",&n);
	
	printf("Enter values : ");
	
	for(i=0;i<n;i++)
	{
		scanf("%f",&arr[i]);
		sum=sum+arr[i];
	}
	mean=sum/n;
	for(i=0;i<n;i++)
	{
		variance+=((arr[i]-mean)*(arr[i]-mean))/n;
	}
	deviation=sqrt(variance);
	printf("Mean = %.2f\n",mean);
	printf("Variance = %.2f\n",variance);
	printf("Deviation = %.2f\n",deviation);
}
