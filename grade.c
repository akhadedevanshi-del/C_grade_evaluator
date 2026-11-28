#include<stdio.h>
int main()
{
	int s1,s2,s3,total;
	float per;
	printf("enter the marks \n");
	scanf("%d %d %d",&s1,&s2,&s3);
	total=s1+s2+s3;
	per=total/3;
	
	if(per>90)
	{
		printf("percentage=%.2f \n",per);
		printf("student grade=merit");
	}
	else if (per>=75 && per<=90)
	{
		printf("percentage=%.2f \n",per);
		printf("student grade=distiction");
	}
	else if (per>=60 && per<75)
	{
		printf("percentage=%.2f \n",per);
		printf("student grade=first class");
	}
	else if (per>=45 && per<60)
	{
		printf("percentage=%.2f \n",per);
		printf("student grade=second class");
	}
	else if (per>=35 && per<45)
	{
		printf("percentage=%.2f \n",per);
		printf("student grade=third class");
	}
	else
	{
		printf("percentage=%.2f \n",per);
		printf("student grade=fail");
	}
	return 0;
}
