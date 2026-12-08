#include<stdio.h>

int main(){
	
	float temp[7];
	int i,j;

	for(i=0;i<7;i++)
	{
		scanf("%f",&temp[i]);
	}
	float max=temp[0];
	float min=temp[0];
	float sum=0;
	float avg;
	for(i=0;i<7;i++)
	{
		if(temp[i]>max){
		max=temp[i];
	        }
	}
	for(i=0;i<7;i++){
	             if(temp[i]<min)
			{min=temp[i];}
			
		
	}
	
		
	
	for(i=0;i<7;i++){
	            sum=sum+temp[i];
		
	}
	avg=sum/7;
	
	
	printf("%.2f\n",min);
	printf("%.2f\n",max);
	printf("%.2f\n",sum);	
	printf("%.2f\n",avg);	
		
return 0;
}

