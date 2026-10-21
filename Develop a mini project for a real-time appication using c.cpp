#include<stdio.h>
struct Student
{
	int rollno;
	char name[50];
	char attendance;
};
int main()
{
	struct Student s[50];
	FILE*fp;
	int n,i;
	int present=0,absent=0;
	printf("=====REAL-TIME ATTENDANCE SYSTEM=====\n");
	printf("Enter the number of students:");
	scanf("%d",&n);
	printf("\n Enter students details:\n");
	for(i=0;i<n;i++)
	{
		printf("\n Student %d\n",i+1);
		printf("Roll Number:");
		scanf("%d",&s[i].rollno);
		printf("Name:");
		scanf("%s",&s[i].name);
		printf("Attendance(P/A):");
		scanf("%c",&s[i].attendance);
		if(s[i].attendance=='P'||s[i].attendance=='p')
		{
			present++;
		}
		else
		{
			absent++;
		}
	}
	fp=fopen("attendance.txt","w");
	if(fp==NULL)
	{
		printf("Unable to open file.");
		return 0;
	}
	fprintf(fp,"=====ATTENDANCE REPORT=====\N");
    fprintf(fp,"Roll no\tName\tAttendance\n");
    for(i=0;i<n;i++)
    {
    	fprintf(fp,"%d\t%s\t%c\n",s[i].rollno,s[i].name,s[i].attendance);
	}
	fprintf(fp,"\n Present = %d\n",present);
	fprintf(fp,"Absent = %d\n ",absent);
	fclose(fp);
	printf("\n=====ATTENDANCE REPORT=====\n");
	printf("Roll no\tName\tAttendance\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t%s\t%c\n",s[i].rollno,s[i].name,s[i].attendance);
	}
	printf("\n Total present = %d", present);
	printf("\n Total absent = %d",absent);
	printf("\n\n Attendance saved successfully.");
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	

