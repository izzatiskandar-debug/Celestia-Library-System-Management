#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

void deliveryService(int book, double &totalcharge);
void BOOK_BORROW(int BOOK_CODE[], int BOOK_AVAILABLE[], double BOOK_LEVEL[], char BOOK_NAME[][100], int TotalBook);
void BOOK_SEARCH(char BOOK_NAME[][100],char BOOK_CATEGORY[][100],char BOOK_LOCATION[][100],int BOOK_CODE[],int search, int TotalBook);

int main(){
    int price = 0 , Highest = 0 , TotalUser = 0, TotalBook = 0 ;
    int room1 = 0 ,room2 = 0 ,room3 = 0, pass1 = 0, pass2 = 0, pass3 = 0, ID, NO_USER, menu, search, code, count;
    int option, booking, ID_FINE;
    float LIST_FINE[100], totalbookbor = 0, enter = 0;
    double  totalcharge = 0 , BOOK_LEVEL[100];
    char LIST_NAME[100][100] ,BOOK_LOCATION [100][100], BOOK_NAME[100][100], BOOK_CATEGORY[100][100];
    int LIST_ID[100], BOOK_CODE[100], BOOK_AVAILABLE[100];
    char End = 'n', repeat;
    const int adminid = 20252026;
    bool found;


    while(End == 'N' || End == 'n'){

        cout << "\n----------------- WELCOME TO LIBRARY CELESTIA -----------------" << endl;
        cout << "ENTER YOUR ID : " ;
        cin >> ID;

        NO_USER = 0 ;
        found = false;

        while(found == false && NO_USER < TotalUser){
            if(ID == LIST_ID[NO_USER]){
                 found = true;

            }else{
                NO_USER++;  
            }

        }if(found == true){ //USER
            

            if(LIST_FINE[NO_USER] == 0){
                cout << "HI, " << LIST_NAME[NO_USER] << endl;
                repeat = 'y';

                while(repeat == 'y' || repeat == 'Y'){

                    cout << "\n------------------ PLEASE ENTER YOUR OPTION -------------------\n" << endl;
                    cout << "1. SEARCH BOOK" << endl;
                    cout << "2. BORROW BOOK" << endl;
                    cout << "3. RETURN BOOK" << endl;
                    cout << "4. BOOKING ROOM\n" << endl;
                    cout << "---------------------------------------------------------------" << endl;
                    cout << "OPTION : ";
                    do {
                        cin >> menu;

                        if (menu < 1 || menu > 4) {
                        cout << "INVALID CODE!" << endl;
                        cout << "PLEASE RE-ENTER YOUR OPTION" << endl;
                        }

                    } while (menu < 1 || menu > 4);

                      if (menu == 1){ // SEARCH BOOK
                      	
						cout << "1. Fiction\n";
						cout << "2. Non-Fiction\n";
						cout << "3. Academic\n";
						cout << "4. Children\n\n";
						cout << "Select category to search: ";
						cin >> search;
                        BOOK_SEARCH(BOOK_NAME,BOOK_CATEGORY,BOOK_LOCATION,BOOK_CODE, search, TotalBook);

                      }else if (menu == 2){ //BORROW BOOK
                        BOOK_BORROW(BOOK_CODE, BOOK_AVAILABLE, BOOK_LEVEL, BOOK_NAME, TotalBook);
                        
                        enter++;
                        totalbookbor = totalbookbor + TotalBook;
                        if(TotalBook > Highest)
                        {
                          Highest = TotalBook;
                        }

                      }else if (menu == 3){ // RETURN BOOK
                        
                        found = false;

                        cout << "Enter the book code to return : ";
                        cin >> code;

                        for(int i = 0; i < TotalBook; i++){
                            if(code == BOOK_CODE[i]){
                                found = true;
                                if(BOOK_AVAILABLE[i] == 0){
                                    BOOK_AVAILABLE[i] = 1;
                                    cout << "BOOK RETURN SUCCESSFUL\n";
                                }else{
                                    cout << "BOOK WAS NOT BORROWED\n";
                                }
                                break;
                            }
                        }

                        if(!found){
                            cout << "BOOK CODE NOT FOUND\n";
                        }  

                    }else if (menu == 4){ // BOOKING ROOM
                        cout << "\n==========PLEASE ENTER YOUR OPTION==========\n" << endl;
                        cout << "1) BOOKING PRIVATE ROOM" << endl;
                        cout << "2) EXIT\n" << endl;
                        cout << "==============================================\n" << endl;

                        cout << "Please select your option  : ";
                        cin >> option;

                        if(option == 1){
                            cout << "\n======ROOM STATUS======\n";

                            if(room1 == 0)
                                cout << "1) ROOM 1 -----> AVAILABLE\n" << endl;
                            else
                                cout << "1) ROOM 1 -----> NOT AVAILABLE\n" << endl;

                            if(room2 == 0)
                                cout << "2) ROOM 2 -----> AVAILABLE\n" << endl;
                            else
                                cout << "2) ROOM 2 -----> NOT AVAILABLE\n" << endl;

                            if(room3 == 0)
                                cout << "3) ROOM 3 -----> AVAILABLE\n" << endl;
                            else
                                cout << "3) ROOM 3 -----> NOT AVAILABLE\n" << endl;

                            cout << "PLEASE CHOOSE YOUR ROOM (1 - 3): ";
                            cin >> booking;

                            if(booking == 1 && room1 == 0){
                                room1 = 1;
                                pass1 = NO_USER;
                                cout << "\n==== BOOKING DETAILS ====\n";
	                            cout << "NAME : " << LIST_NAME[NO_USER] << endl;
	                            cout << "ROOM SLOT : ROOM " << booking << endl;
	                            cout << "STATUS : BOOKING CONFIRMED\n";
                            }
                            else if(booking == 2 && room2 == 0){
                                room2 = 1;
                                pass2 = NO_USER;
                                cout << "\n==== BOOKING DETAILS ====\n";
	                            cout << "NAME : " << LIST_NAME[NO_USER] << endl;
	                            cout << "ROOM SLOT : ROOM " << booking << endl;
	                            cout << "STATUS : BOOKING CONFIRMED\n";
                            }
                            else if(booking == 3 && room3 == 0){
                                room3 = 1;
                                pass3 = NO_USER;
                                cout << "\n==== BOOKING DETAILS ====\n";
	                            cout << "NAME : " << LIST_NAME[NO_USER] << endl;
	                            cout << "ROOM SLOT : ROOM " << booking << endl;
	                            cout << "STATUS : BOOKING CONFIRMED\n";
                            }
                            else{
                                cout << "SELECTED ROOM IS FULL OR INVALID CODE!!\n";
                            }

                        	
                        }
                        else if(option == 2){
                            if(booking == 1 && pass1 == NO_USER){
                                room1 = 0; 
                                pass1 = 0;
                                
                                cout << "\nROOM 1 IS NOW AVAILABLE !";
                            }
                            else if(booking == 2 && pass2 == NO_USER){
                                room2 = 0; 
                                pass2 = 0;
                                
                                cout << "\nROOM 2 IS NOW AVAILABLE !";
                            }
                            else if(booking == 3 && pass3 == NO_USER){
                                room3 = 0; 
                                pass3 = 0;
                                
                                cout << "\nROOM 3 IS NOW AVAILABLE !";
                            }
                            else{
                                cout << "YOU'RE NOT BOOKING THIS ROOM !!\n";
                            }

                            cout << "THANK YOU FOR USING OUR PRIVATE ROOM\n";
                        }
                    }
                    cout << "DO YOU STILL WANT CONTINUE ? (Y/N) " ;
                    cin >> repeat;

                }

            }else{
                cout << "YOU NEED TO PAY RM" << LIST_FINE[NO_USER] << endl;
                cout << "PLEASE PAY THE FINE FIRST IN ORDER TO ACCESSING THE LIBRARY\n\n" << endl;

            }

        }else if(ID == adminid){ //ADMIN
            

        cout << "\n------------------------- ADMIN SECTION -----------------------" << endl;
        cout << "------------------- PLEASE ENTER YOUR SECTION -----------------" << endl;
        cout << "1. RESET SYSTEM" << endl;
        cout << "2. ADD BOOK" << endl;
        cout << "3. DELETE BOOK" << endl;
        cout << "4. FINE SYSTEM" << endl;
        cout << "---------------------------------------------------------------" << endl;
        cout << "OPTION : ";
        
            do {
                cin >> menu;

                if (menu < 1 || menu > 4) {
                cout << "INVALID CODE!" << endl;
                cout << "PLEASE RE-ENTER YOUR OPTION" << endl;
                }
            
            } while (menu < 1 || menu > 4);

            if (menu == 1){ // RESET
                cout << "WARNING !!" << endl; 
                cout << "THIS ACTION CANNOT BE REVERTED TO ITS ORIGINAL CONDITION" << endl;
                cout << "ALL RELATED DATA WILL BE PERMANENTLY DELETED WITHOUT ANY TRACE" << endl;
                cout << "DO YOU STILL WANT TO CONTINUE WITH THIS ACTION? (Y/N) : ";
                cin >> End;

            } else if (menu == 2){ // ADDBOOK
                

			    repeat = 'y';
			    while(repeat == 'y' || repeat == 'Y'){
			    	cout <<"\n--------------------------- ADD BOOK --------------------------\n";
			    	
			    cout <<"ENTER BOOK NAME : ";
			    cin.ignore();
			    cin.getline(BOOK_NAME[TotalBook],100);
			
			    cout << "ENTER BOOK CODE : ";
			    cin >> BOOK_CODE[TotalBook];
			    
			    cout << "ENTER BOOK LOCATION : ";
			    cin.ignore();
			    cin.getline(BOOK_LOCATION[TotalBook] , 100);
			    
			    cout << "ENTER THE PRICE OF BOOK : RM";
			    cin >> BOOK_LEVEL[TotalBook];
			
			    BOOK_AVAILABLE[TotalBook] = 1; // available
			
			    int category;
			    do {
			        cout << "\n1. Fiction\n";
			        cout << "2. Non-Fiction\n";
			        cout << "3. Academic\n";
			        cout << "4. Children\n";
			        cout << "Select Category : ";
			        cin >> category;
			        
			    }while(category < 1 || category > 4);
			
			    if(category == 1) strcpy(BOOK_CATEGORY[TotalBook], "F");
			    else if(category == 2) strcpy(BOOK_CATEGORY[TotalBook], "NF");
			    else if(category == 3) strcpy(BOOK_CATEGORY[TotalBook], "A");
			    else strcpy(BOOK_CATEGORY[TotalBook], "C");
			
			    TotalBook++;

    			cout << "BOOK SUCCESSFULLY ADDED!\n";
    			
		    	cout << "DO YOU WANT ADD ANOTHER BOOK (Y/N) : ";
		    	cin >> repeat;
				}
                
            }else if (menu == 3){ // DELETE BOOK
                cout << "Enter Code Book : " ;
                cin >> code;

                found = false;
                for(count = 0; count <= TotalBook ; count++){
                    if(code == BOOK_CODE[count]){
                        found = true;
                        break;
                    }
                }

                if(found == true){
                    cout << BOOK_NAME[count] << " (" << BOOK_CODE[count] << ")" << endl;
                    BOOK_CODE[count] = 0;
                    strcpy(BOOK_NAME[count], "");
                    strcpy(BOOK_CATEGORY[count], "");
                    cout << "BOOK SUCCESSFULLY DELETED" << endl;
                    
                }else{
                    cout << "BOOK NOT FOUND" << endl << "Please Try again later" << endl;
                }

            }else if (menu == 4){ // FINE SYSTEM
              cout << "ENTER VIOLATER ID: ";
              cin >> ID_FINE;

	            //loop search
	            count = 0;
				found = false;
				while(!found && count < TotalUser){
					if(ID_FINE == LIST_ID[count]){
					    found = true;
					} else {
					    count++;
					}
				}
	
	
	            if (found == true){
	            cout << "INSERT THE FINE: RM";
	            cin >> LIST_FINE[count];
	            cout << "THE DATA WAS SUCCESSFULLY KEYED IN" << endl;
	            } else {
	           cout << "NOT FOUND" << endl;
	            }
			}
        }else{
            //REGISTER
          cout << "YOUR ID IS NOT FOUND" << endl << "DO YOU WANT TO REGISTER? (Y/N) : " ;
          cin >> repeat;
          if(repeat == 'y' || repeat == 'Y'){
            cout << "\n----------------------- REGISTER SECTION ----------------------" << endl;
            cout << "ENTER YOUR NAME : " ;
            cin.ignore();
            cin.getline(LIST_NAME[TotalUser],100);

            cout << "ENTER YOUR ID   : " ;
            cin >> LIST_ID[TotalUser];
            cout << "\nYOUR REGISTRATION IS SUCCESSFUL " << endl;
            LIST_FINE[TotalUser] = 0;
            TotalUser++;
          }    

        }
    }

    float average = totalbookbor / enter;
      cout << "\n----------SYSTEM END----------\n";
      cout << "THE AVERAGE NUMBER OF BOOKS BORROWED PER SESSION: " << average << endl;
      cout << fixed << setprecision(-1);
      cout << "THE HIGHEST NUMBER OF BOOKS BORROWED: " << Highest << endl;
      cout << "\nBYE!!!\n" << endl;
    return 0;
}



void BOOK_SEARCH(char BOOK_NAME[][100],char BOOK_CATEGORY[][100],char BOOK_LOCATION[][100],int BOOK_CODE[],int search,int TotalBook){
    int count = 0, count1 = 1;
    char selectCategory[3];

    if(search == 1){ strcpy(selectCategory,"F"); cout << "\n---------- FICTION CATEGORY ----------\n"; }
    else if(search == 2){ strcpy(selectCategory,"NF"); cout << "\n---------- NON-FICTION CATEGORY ----------\n"; }
    else if(search == 3){ strcpy(selectCategory,"A"); cout << "\n---------- ACADEMIC CATEGORY ----------\n"; }
    else { strcpy(selectCategory,"C"); cout << "\n---------- CHILDREN CATEGORY ----------\n"; }

    while(count < TotalBook){
        if(strcmp(BOOK_CATEGORY[count], selectCategory) == 0){
            cout << count1 << ") BOOK NAME : " << BOOK_NAME[count] << endl;
            cout << "   BOOK CODE : " << BOOK_CODE[count] << endl;
            cout << "   LOCATION  : " << BOOK_LOCATION[count] << endl << endl;
            count1++;
        }
        count++;
    }

    if(count1 == 1) cout << "NO BOOK FOUND IN THIS CATEGORY\n";
} 



//BORROW BOOK


void BOOK_BORROW(int BOOK_CODE[], int BOOK_AVAILABLE[],double BOOK_LEVEL[], char BOOK_NAME[][100],int TotalBook)
{
    double bookPrice = 0.0;
    double deliveryCharge = 0.0;
    int book = 0;

    while (true)
    {
        int code;
        bool found = false;
        int index = -1;

        cout << "\nENTER BOOK CODE: ";
        cin >> code;

        // SEARCH BOOK
        for (int i = 0; i < TotalBook; i++)
        {
            if (code == BOOK_CODE[i])
            {
                found = true;
                index = i;
                break;
            }
        }

        if (!found)
        {
            cout << "INVALID BOOK CODE!\n";
        }
        else if (BOOK_AVAILABLE[index] == 0)
        {
            cout << "BOOK UNAVAILABLE\n";
        }
        else
        {
            cout << "\n---------- BORROW DETAILS ----------\n";
            cout << "BOOK NAME  : " << BOOK_NAME[index] << endl;
            cout << "BOOK CODE  : " << BOOK_CODE[index] << endl;
            cout << "BOOK PRICE : RM " << BOOK_LEVEL[index] << endl;

            BOOK_AVAILABLE[index] = 0;
            bookPrice += BOOK_LEVEL[index];
            book++;
        }

        char choice;
        cout << "\nDO YOU WANT TO BORROW ANOTHER BOOK? (Y/N): ";
        cin >> choice;

        if (choice != 'Y' && choice != 'y')
            break;
    }

    if (book >= 5)
    {
        char service;
        cout << "\nWE OFFER HOME DELIVERY SERVICE.\n";
        cout << "WOULD YOU LIKE TO USE IT? (Y/N): ";
        cin >> service;

        if (service == 'Y' || service == 'y')
        {
            deliveryService(book, deliveryCharge);
        }
    }

    cout << "\n=================================================\n";
    cout << "BOOK PRICE           : RM " << bookPrice << endl;
    cout << "DELIVERY PRICE       : RM " << deliveryCharge << endl;
    cout << "TOTAL PRICE          : RM " << bookPrice + deliveryCharge << endl;
    cout << "=================================================\n";
}

// DELIVERY SERVICE

void deliveryService(int book, double &deliveryCharge)
{
    int distance;
    double serviceCharge;

    cout << "ENTER YOUR DISTANCE: ";
    cin >> distance;

    if (book <= 5)
        serviceCharge = book * 2;
    else if (book <= 10)
        serviceCharge = book * 1.5;
    else
        serviceCharge = book * 1;

    deliveryCharge = serviceCharge + (distance * 1);

    cout << "\nSERVICE CHARGE  : RM " << serviceCharge << endl;
    cout << "DELIVERY CHARGE : RM " << distance * 1 << endl;
    cout << "TOTAL CHARGE    : RM " << deliveryCharge << endl;
}