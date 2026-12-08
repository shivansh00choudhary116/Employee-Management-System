//Project for Adding employees,Viewing Employees,Viewing the data of a specific Employee, and removing them
#include<stdio.h>
#include<string.h>

struct Employee//A structure named employee featuring ID, Name and Salary of the Employees 
{
int ID;
char Name[50];
float Salary;
};

struct Employee E[50];
int num;//Global declaration insteade of local declaration so that no confusion arise when user wants to view data of a specific employee and also to avoid errors if we did not had done this then the user would have to enter the number of employees and the program would not have known how to access the data of the employees as it would have been stored in a local array. Now both the functions are working on the same array of structure and the user can access the data efficiently and easily

void AddEmployee()//Function To Add Employees(Function Declaration)
{
int i,j=1;//J is used to assign ordinal suffixes properly as i was starting from 0 and j fixed it by stating from 1
char m[50];//m is used to store the ordinal prefixes like st,nd,rd and th
printf("How many Employees data you want to enter:");//Taking input from user about how many employees data they want to enter
scanf("%d",&num);
if(num<1||num>50)
{
    if(num==0)
  {
    printf("No Employee Data Will Be Added!\n");
    return;
  }
    printf("Enter Valid Number of Employees as intructed in the prompt!\n");//Only Accepts numbers from 1 to 50
    return;//If the user enters invalid number the program will not be executed and will return to the main function
}
if(num==0)
{
    printf("No Employee Data Will Be Added!");
    return;
}
printf("\nEnter Details:\n");
 for(i=0;i<num;i++)//Looping until the number of Employees data is entered which is specified by the user
 {
    if (j%100>=11&&j%100<=13)//Because 11th,12th and 13th ordinal suffix is always th so we need to check for that by using this condition 
{
    strcpy(m,"th");
}
else if(j%10==1)//Checking for the last digit of the number to assign a proper ordinal prefix
{
    strcpy(m,"st");
}
else if(j%10==2)
{

    strcpy(m,"nd");
}
else if(j%10==3)
{
    strcpy(m,"rd");
}
else//The rest of the numbers always have th as thier ordinal prefix
{
    strcpy(m,"th");
}
j++;//Incrementing to assign the next ordinal for the next employee
    printf("Enter the ID of the %d%s Employee:",i+1,m);//Asking user for data and Storing it in the array of structure E
    scanf("%d",&E[i].ID);//Here & is used as E[i].ID is an integer and we need to tell the scanf function where to store it 
    printf("ID Entered Successfully!\n");
    printf("Enter the Name of the %d%s Employee:",i+1,m);
    scanf("%s",E[i].Name);//& is not used as E[i].Name is already working as a pointer to the element of the array of structure
    printf("Name Entered Successfully!\n");
    printf("Enter the Salary of the %d%s Employee:",i+1,m);
    scanf("%f",&E[i].Salary);
    printf("Details of %d Employees have been entered successfully!\n",i+1);//Used as an indicator that the program was successfully executed and also shows the number of employees data entered
    printf("\n");
 }
 printf("Details of %d Employees have been entered successfully!",num);//USed as an indicator that the function did what it was supposed to do and also shows how many employees data was entered
}

void ViewEmployees()//Function To View Details of Empployees (Function Declaration)
{
   int i,ViewNum,j=1;
   char m[50];
    if(num==0)
    {
     printf("No Data Available to Be shown!\n");
     return;
    }
    printf("\nHow many Employees data you want to access to from 1 To %d eg(3,then from 1 to 3 will be shown):",num);//Taking input from user on how many employees data they want to acess
    scanf("%d",&ViewNum);
   
   if(num<1||num>50)
   {
    printf("Please Enter Valid Number of employees");
    return;
   }
   if(ViewNum<1||ViewNum>num)
   {
    printf("Enter Valid Number of Employees i.e from 1 to 50 and it should be >= the Total Employee Data Available!!\n");
    return;
   }
   for(i=0;i<ViewNum;i++)
   {
    if(j%100>=11&&j%100<=13)//Assigning Ordinal Suffix
    {
        strcpy(m,"th");
    }
    else if(j%10==1)
    {
        strcpy(m,"st");
    }
    else if(j%10==2)
    {
        strcpy(m,"nd");
    }
    else if(j%10==3)
    {
        strcpy(m,"rd");
    }
    else
    {
        strcpy(m,"th");
    }
    j++;
    printf("\nThe deatils of the %d%s Employee is:\n",i+1,m);//Detail printing starts here
    printf("\nThe ID of the %d%s Employee is: %d",i+1,m,E[i].ID);
    printf("\nThe Name of the %d%s employee is: %s",i+1,m,E[i].Name);
    printf("\nThe Salary of the %d%s employee is: %.2f",i+1,m,E[i].Salary);
    printf("\n");
   }
   printf("\nThe details of all %d Employees are shown!\n",ViewNum);//Telling the user that printing has been completed
}

void SpecificEmployee()
{
 int i,j,ID,Num,Found=0;
 char m[50],Answer[5],Answer2[5];
 if(num==0)
 {
    printf("No Data Available to be shown!\n");
    return;
 }
 printf("\nDo you know the ID of the Employee(y/n):");
 scanf("%4s",Answer);
 if(strcmp(Answer,"y")==0)
 {
   printf("Enter their ID:");
   scanf("%d",&ID);
   for(i=0;i<num;i++)
   {
      if(E[i].ID==ID)
      {
        printf("The details of the Employee:\n");
        printf("\nTheir ID is: %d",E[i].ID);
        printf("\nTheir Name is: %s",E[i].Name);
        printf("\nTheir Salary is: %.2f",E[i].Salary);
        Found=1;
        break;
      }
   }
   if(Found==0)
   {
    printf("We could not find the Employee.\nCheck entered ID once again");
   }
 }   
 else if(strcmp(Answer,"n")==0)
 {
    printf("Do you know the Entrance number of this employee(y/n):");
    scanf("%4s",Answer2);
    if(strcmp(Answer2,"y")==0)
    {
        printf("Enter the Number in which they entered:");
        scanf("%d",&Num);
        if(Num>=1&&Num<num)
        {
         printf("The Details of the employee are:\n");
         printf("\nThe ID of the Employee: %d",E[Num-1].ID);
         printf("\nThe Name of the Employee: %s",E[Num-1].Name);
         printf("\nThe Salary of the Employee: %.2f",E[Num-1].Salary);
        }
        else
        {
            printf("Enter Valid Entrance number which has to be from 1 to %d!",num);
        }
    }
    else if(strcmp(Answer2,"n")==0)
    {
        printf("You must know either the id or their Entrance number.\nPlease find that and Try Again!!");
        return;
    }
    else
    {
        printf("Enter Valid Answer that is either y or n");
        return;
    }
 }
 else
 {
    printf("Enter Valid Answer that is either y or n");
    return;
 }
 
}

int main(void)
{
    char V[5],W[5],X[10];
    printf("Do you want to Enter the details Employees(y/n): ");//Asking user if they want to enter the details of employee or not
    scanf("%4s",V);
    if(strcmp(V,"y")==0)//if the user enters y then prrogram executes AddEmployee function
    {
        AddEmployee();
        printf("\nDo you want to See the details of the Employee(y/n):  ");//Asking user if they want to see the details of the employees
        scanf("%4s",W);
        if(strcmp(W,"y")==0)//If the user enters y then the program enters its next step
        {
            printf("\nDo you want to see details of all the employees or a Specific Employee?(all/specific): ");//Asking is the user wants to see the data of aal the employees or of a specific employee
            scanf("%9s",X);
            if(strcmp(X,"all")==0)//If the user enters all then the program executes the ViewEmployees function
            {
                ViewEmployees();
                printf("\nThank you for using my program!<3");//Thanks Note as im proud of this program that i made
            }
            else if(strcmp(X,"specific")==0)//If the user enters specific then the program executes the specific employee function
            {
                SpecificEmployee();
                printf("\nThank you for using my Program!<3");//My cute little thanks note<3
            }
            else
            {
                printf("\nEnter Vaild Option!!");//Stops the user from entering gibberish or invalid options and stops the program from executing any furthur
            }
        }
        else if(strcmp(W,"n")==0)//If the user does not want to see the details the program ends with my wholesome little thanks note<3
        {
            printf("\nThanks for using my Program!<3");//My thanks note yeee
        }
        else
        {
            printf("\nEnter Valid Option!!");//Barricades the user from anything invalid and gibberish
        }
    }
    else if(strcmp(V,"n")==0)//IF the user does not want to enter the details of the employees then the program ends with my cute little thanks note<3
    {
        printf("\nThanks for running my program!!");//my thanks note aww
    }
    else
    {
        printf("\nEnter Vaild Option!!");//stops the user from entering gibberish and anything invalid
    }
    getchar();//Used to pause the program so that the user could see the output
    return 0;//Used to tell the main function that the program is completed and it can exit now
}
