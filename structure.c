/*structure to store employee details*/
#include<stdio.h>
int main()
{
  struct employee 
{
char name[10];
float salary;
int employee_id;
};
  struct employee e1;
printf("enter employee name:");
scanf("%s",&e1.name);
printf("enter employee salary:");
scanf("%f",&e1.salary);
printf("enter employee_id");
scanf("%d",&e1.employee_id);
printf("employee name=%s",e1.name);
printf("employee salary=%f",e1.salary);
printf("employee_id=%d",e1.employee_id);
return 0;
}
