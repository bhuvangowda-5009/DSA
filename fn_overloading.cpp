#include<iostream>
#include<string>
using namespace std;
class Ticket{
    int ticketNo;
    string movieName;
    int total_seats;
    int bookedSeats;
    public:
    Ticket(int t,string m,int n){
        ticketNo=t;
        movieName=m;
        total_seats=n;
        bookedSeats=0;
    }
    void bookSeats(int seatNo){
        bookedSeats+=1;
        cout<<"Seat booked successfully"<<endl;
    }
    void bookSeats(int seats,bool type){
        if(seats<=total_seats-bookedSeats){
          bookedSeats+=seats;
          cout<<"Multiplse seats booked successfully.\n";

        }else{
            cout<<"Seats are not available.\n";
        }
        
    }
    void bookSeats(int seats,string category){
        if(seats<=total_seats-bookedSeats){
            bookedSeats+=seats;
            cout<<seats<<" - "<<category<<" booked successfully"<<endl;
        }
        else{
            cout<<"Not enough seats.\n";
        }
    }
    void displayDetails(){
        cout<<"TicketNo: "<<ticketNo<<endl;
        cout<<"Movie Name: "<<movieName<<endl;
        cout<<"Total seats: "<<total_seats<<endl;
        cout<<"Booked Seats: "<<bookedSeats<<endl;
        cout<<"Available seats: "<<total_seats-bookedSeats<<endl;
    }
    ~Ticket(){
        cout<<"Object destroyed successfully."<<endl;
    }

};
int main(){
    int ticketNo,n,a,b,c;
    string movieName,category;
    int total_seats;
    cout<<"Enter the ticket No: "<<endl;
    cin>>ticketNo;
    cout<<"Enter the movie name"<<endl;
    cin>>movieName; 
    cout<<"Enter the total no of tickets: "<<endl;
    cin>>n;
    Ticket T(ticketNo,movieName,n);
    cout<<"Enter the seat number: "<<endl;
    cin>>a;
    T.bookSeats(a);
    cout<<"Enter the number of seats: "<<endl;
    cin>>b;
    T.bookSeats(b,true);
    cout<<"Enter the number of seats: "<<endl;
    cin>>c;
    cout<<"Enter the category: "<<endl;
    cin>>category;
    T.bookSeats(c,category);
    T.displayDetails();
    return 0;

}