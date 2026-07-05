#include<stdio.h>

int main()
{
    int your_choice;
    char username[20],password[20];
    int user_menu;
    char passenger_name[50];
    int bus_number;
    char source_city[50];
    char destination_city[50];
    int seat_number;
    int total_seats=30;
    int available_seats=30;
    int booked_seats=0;
    int seat_cancelation;
    int fare;

    printf("********BUS RESERVATION SYSTEM********\n");

    printf("1.Login\n");
    printf("2.exit\n");

    printf("please enter your choice\n");
    scanf("%d" ,&your_choice);

    if (your_choice == 1)
    {

    printf("login\n");

    }

    else if(your_choice == 2)
    {

    printf("exit\n");

    }

    printf("*******LOGIN DETAIL*******\n");

    printf("\nplease enter the username\n");
    scanf("%s" ,&username);

    printf("\nplease enter the user password\n");
    scanf("%s" ,&password); 

    printf("\n*****login successful : welcome , talatfatima*****\n");

    while(1)
    {

    printf("----user menu ----\n");
           
          printf("1.Book a Ticket\n");

          printf("2.Cancle a Ticket\n");

          printf("3.Check Bus Status\n");
     
          printf("4.Logout\n");

    printf("\nplease enter your choice\n");
    scanf("%d" ,&your_choice);

    switch(your_choice)
    {

    case 1:
    
           printf("\nplease enter the bus number\n");
           scanf("%d" ,&bus_number);

    if(bus_number==201)

    {
          printf("\nplease enter the passenger name\n");
          scanf("%s" ,passenger_name);

          printf("\nplease enter the seat number\n");
          scanf("%d" ,&seat_number);

    if(available_seats>0)
    {
        available_seats--;

    printf("\n----------************ticket successfully booked************-------\n");
    }
       
    }
    break;

    case 2:

        printf("check bus status\n");
        
if(bus_number = 201)
        
        printf("\nbus number = %d\n" ,bus_number);

        printf("\nsource city = %s\n" ,source_city);

        printf("\ndestination city = %s\n" ,destination_city);

        printf("\ntotal seats = %d\n" ,total_seats);

        printf("\navailable seats = %d\n" ,available_seats);

        printf("\nfare= %d\n" ,fare);

         break;
    case 3:
        
          printf("\nplease enter the bus number\n");
           scanf("%d" ,&bus_number);

          printf("\nplease enter the seats to cancelation\n");
           scanf("%d" ,&seat_cancelation);

           printf("**********----------seat successfully canceled-----------**********");

    case 4:

        printf("logout\n");
        return 0;
}
}
}