#include <iostream>
#include <fstream>
using namespace std;

//Structure
struct Mobile {
    int id;
    char brand[20];
    char model[20];
    int price;
    int qty;
};

//Function to add mobile
void addMobile() {
    Mobile m , old;
    ifstream file("mobiles.txt");

    ofstream temp("temp.txt");

    cout<<"\n Enter Mobile ID:";
    cin >> m.id;
    cout<<"Enter Brand:";
    cin >> m.brand;
    cout<<"Enter Model";
    cin >> m.model;
    cout<<"Enter price:";
    cin >> m.price;
    cout<<"Enter Quantity";
    cin >> m.qty;

   while (file>> old.id >> old.brand >> old.model >> old.price >> old.qty) {
    temp << old.id <<" " << old.brand <<" " << old.model <<" " << old.price <<" " << old.qty << endl;
   }

   temp << m.id <<" "
    << m.brand <<" "
     << m.model <<" " 
     << m.price <<" "
      << m.qty << endl;
      
    file.close();
    temp.close();
    remove("mobiles.txt");
    rename("temp.txt" , "mobiles.txt")
    cout << "Mobile added successfully. \n";


}

//Function to view mobiles

void viewMobiles() {
    Mobile m;
    ifstream file("mobiles.txt");

    cout<< "\nID  Brand  Model  Price  Qty \n";
    cout <<
     "-------------------------------\n";

     while (file >> m.id >> m.brand >> m.model >> m.price >> m.qty ) {
        cout << m.id << " " 
        << m.brand <<" " 
        << m.model <<" "
         << m.price <<" "
          << m.qty <<" "
           << endl;
     }
     file.close();

}

//Function to search mobile

void searchMobile() {
    Mobile m;
    int sid;
    bool found = false;
    ifstream file("mobiles.txt");

    cout <<" \n Enter Mobile ID to search: ";
    cin>> sid;

    while (file >> m.id >> m.brand >> m.model >> m.price >> m.qty) {
        if (m.id == sid) {
            cout <<" \n Mobile Found \n";

            cout <<"Brand:" << m.brand << endl;

            cout <<"Model:" << m.model << endl;

            cout <<"Price:" << m.price << endl;

            cout <<"Quantity:" << m.qty << endl;

            found = true;
            break;
        }

    }

    if (!found)
    cout <<"Mobile not found. \n";

    file.close();

}
//function to update mobile

void updateMobile() {
    Mobile m;
    int uid;

    ifstream file("mobiles.txt");
    ofstream temp("temp.txt");

    cout <<"\n Enter Mobile ID to update:";
    cin >> uid;

    while (file >> m.id >> m.brand >> m.model >> m.price >> m.qty) {
        if (m.id == uid) {
            cout << "Enter new price:";
            cin >> m.price;
            cout << "Enter new quantity:";
            cin >> m.qty;
        }
        temp << m.id <<" "
         << m.brand <<" "
          << m.model <<" " 
          << m.price <<" "
           << m.qty << endl;

    }
    file.close();
    temp.close();

    remove("mobiles.txt");
    rename("temp.txt" , "mobiles.txt");

    cout << "Mobile updated successfully. \n";
}
//Function to delete mobile
void deleteMobile() {
    Mobile m;
    int did;

    ifstream file("mobiles.txt");
    ofstream temp("temp.txt");

    cout<<" \n Enter Mobile ID to delete:";
    cin >> did;

     while (file >> m.id >> m.brand >> m.model >> m.price >> m.qty) {
        if (m.id != did) {
            temp << m.id <<" "
             << m.brand <<" " 
             << m.model <<" "
              << m.price <<" "
               << m.qty << endl;

        }

}

file.close();
temp.close();

remove("mobiles.txt");
rename("temp.txt" , "mobiles.txt");

cout << "Mobile deleted successfully. \n";

 }

 //main function
 int main() {
    int choice;

    do{
        cout << " \n ===== MOBILE SHOP INVENTORY ===== \n ";
        cout << "1. Add Mobile \n";
        cout << "2. View Mobiles \n";
        cout << "3. Search Mobile \n";
        cout << "4. Update Mobile \n";
        cout << "5. Delete Mobile \n";
        cout << "6. Exit \n ";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        addMobile();
        else if (choice == 2)
        viewMobiles();
        else if (choice == 3)
        searchMobile();
        else if (choice == 4)
        updateMobile();
        else if (choice == 5)
        deleteMobile();
        else if (choice == 6)
        cout << "Program ended. \n";
        else
        cout << "Invalid choice. \n";
    } while (choice != 6);

    return 0;

 }


// CODE RAN SUCCESSFULLY
// FINALLY
// THANK YOU SO MUCH ALLAH G
