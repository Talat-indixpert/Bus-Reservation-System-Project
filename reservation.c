#include<stdio.h>

int main()
{
    int your_choice;
    char username[20],password[20];
    int user_menu;
    int sing_in;
    int sing_up;
    char passenger_name[50];
    int bus_number;
    int check_bus_status;
    char source_city[5][50]={agra,bhopal,jodhpur,alighar,bihar};
    char destination_city[5][50]={delhi,gwalior,jaipur,mumbai,ahmdabad};
    int seat_number;
    int total_seats=30;
    int available_seats=30;
    int booked_seats=0;
    int cancel_ticket;
    int seat_cancelation;
    int fare[5][20]={500,250,300,450,550};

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

        printf("sing_in\n");
    
    break;

    case 2:
        
        printf("check bus status\n");
        
         break;
    case 3:
        
          printf("cancet_ticket");

    case 4:

        printf("logout\n");
        return 0;
}

int sing_in;
{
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
}

int check_bus_status;
{

         if(bus_number = 201)
        
        printf("\nbus number = %d\n" ,bus_number);

        printf("\nsource city = %s\n" ,source_city);

        printf("\ndestination city = %s\n" ,destination_city);

        printf("\ntotal seats = %d\n" ,total_seats);

        printf("\navailable seats = %d\n" ,available_seats);

        printf("\nfare= %d\n" ,fare);
}

int cancel_ticket;
{

           printf("\nplease enter the bus number\n");
           scanf("%d" ,&bus_number);

           printf("\nplease enter the seats to cancelation\n");
           scanf("%d" ,&seat_cancelation);

           printf("**********----------seat successfully canceled-----------**********");
}

