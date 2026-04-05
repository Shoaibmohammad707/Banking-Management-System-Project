#include<stdio.h>

char account_number[20];
int balance=0;
char name[20];
int account_create=0;
int create_account()
{
    
    int i;
    int opening_balance; 

    for(i=0;i<10;i++)
   {
     printf("\nPlease Enter Your Name : ");
     scanf("%s",&name);

     int flag=0;
    
     for(int i=0; name[i]!='\0'; i++)
     {
        if(name[i]>='0' && name[i]<='9')
        {
            flag++;
        
        } 
     }
      if(flag==0)
       {
           printf("*************************successfully your name************************\n");
           break;
       }    
      else    
       {  
           printf("**************************please enter correct name*******************\n");
       
       }

   }
 
    for(i=0; i<10; i++)
  {
     printf("\nPlease Enter Account Number : ");
     scanf("%s",&account_number);
        
     int count=0;
     for(int i=0;account_number[i]!='\0';i++)
      {
        if(account_number[i]>='0' && account_number[i]<='9')
         {
           count++;
         }
      }
       if(count==11)
        {
           printf("*************Your Account is Successfully Created**************\n\n");
           break;
        }
       else
        {
           printf("************************please enter correct 11 digit acount number************\n");  
        }
    
    }
    for(i=0; i<10; i++)
    {
       printf("Enter a opening balance : ");
       scanf("%d",&opening_balance);

       if(opening_balance>=500)
        {
            balance += opening_balance;
            account_create = 1;
            printf("****************************your account is a successfully opening**********************\n");
             break;
        }
       else
        {
            printf("***************************please opening balance is at lest 500***********************\n");
        }
    }    
      
}
int deposit_amount()
{
    int deposit_amount;

    for(int i=0; i<10; i++)
   { 
    printf("\nPlease enter the amount you want to deposit : ");
    scanf("%d",&deposit_amount);

    if(deposit_amount>=100)
    {
    
        balance += deposit_amount;
        printf("**************successfully deposit amount******************\n");    
        break;
    }
    else
    {
        printf("**************please minimum deposite amount is 100******************\n");
    }

   }
}
int withdraw_amount()
{
    int withdraw_amount;
    for(int i=0;i<10;i++)
  {
     printf("Enter the amount you want to withdraw : ");
     scanf("%d",&withdraw_amount);
    
     if(withdraw_amount <= balance && withdraw_amount>0)
      {
         balance -= withdraw_amount;
         printf("****************your have successfully withdraw****************\n");
         break;
      }  
      else
      {
         printf("***********please withdraw specified amount from total balance************\n");
      }
  }
}
int check_balance()
{
    printf("\n*************************** Display account details*********************");
    printf("\nname : %s",name);
    printf("\nAccount_number :%s",account_number);
    printf("\nMy balance is : %d",balance);

}
int menu()
{
    int option;
    printf("\n***************************************** Banking managemant *************************************\n");
    printf("\n1. Create account");
    printf("\n2. Deposit");
    printf("\n3. Withdraw");
    printf("\n4. check Balance");
    printf("\n5. Exit");
    printf("\n\n***************************************************************************************************\n");


    printf("\nPlease Select any option : ");
    scanf("%d",&option);

    return option;
}
int main()
{
    int output;
    while(1)
    {
        output=menu();

        if(output==1)
        {
            create_account();
        }
        else if(output==2)
        {
            if(account_create == 1)
              deposit_amount();
            else
              printf("please create account before");
        }
        else if(output==3)
        {
            if(account_create == 1)
               withdraw_amount();
            else
               printf("please create account before");
        }
        else if(output==4)
        {
            if(account_create == 1)
               check_balance();
            else
               printf("please create account before");
        }
        else if(output==5)
        {
            printf("Thank you");
            break;
        }
            

        else

            printf("***************Please Enter correct option****************\n ");
    }

    return 0;
}