#include <iostream>
#include <stdlib.h>
#include <string.h>

using namespace std;

class Room
{
public:
    char checkin_d[11], checkout_d[11];
    int room_no[25], no_guests;
    long int no_rooms, no_days, total_pay;

    // Booking Room
    void book_room()
    {
        cout << "\tEnter No of Rooms Needed: ";
        cin >> no_rooms;

        cout << "\tEnter No of People Staying: ";
        cin >> no_guests;

        cout << "\tEnter No of Days Staying: ";
        cin >> no_days;

        cout << "\tEnter Check IN date [dd/mm/yyyy]: ";
        cin >> checkin_d;

        cout << "\tEnter Check OUT date [dd/mm/yyyy]: ";
        cin >> checkout_d;
    }

    // Checking out Customer
    void check_out()
    {
        cout << "\tNo of rooms: " << no_rooms << endl;
        cout << "\tNo of People: " << no_guests << endl;
        cout << "\tCheck In date: " << checkin_d << endl;
        cout << "\tCheck Out date: " << checkout_d << endl;
        cout << "\tNo of Days Stayed: " << no_days << endl;

        total_pay = 1000 * no_rooms * no_days;

        cout << "\tTotal payable: " << total_pay << endl;
    }
};

class Food
{
public:
    int items, t_items;
    float value, gst, price;

    Food()
    {
        items = 0;
        t_items = 0;
        value = 0;
        gst = 0;
        price = 0;
    }

    // Accepting food orders
    void get_food()
    {
        cout << "\tEnter no of items: ";
        cin >> items;

        t_items = t_items + items;
    }

    void cal_food(int p)
    {
        value = value + (items * p);
    }

    // Food Bill
    void put_food()
    {
        cout << "\tTotal No of items: " << t_items << endl;
        cout << "\tTotal: " << (int)value << " rs" << endl;

        gst = value * 18 / 100;

        cout << "\tGST (18%): " << (int)gst << " rs" << endl;

        price = value + gst;

        cout << "\tTotal Payable Food price: "
             << (int)price << " rs" << endl;
    }
};

class Customer : public Room, public Food
{
public:
    int age;
    char name[30], address[30], mail[30], phone[15];

    // Accepting Customer Details
    void get_cus()
    {
        cout << "\tEnter Name: ";
        cin >> name;

        cout << "\tEnter age (min 18): ";
        cin >> age;

        if (age < 18)
        {
            cout << "\n\tAge should be 18+." << endl;
        }
        else
        {
            cout << "\tEnter address (only city): ";
            cin >> address;

            cout << "\tEnter phone no: ";
            cin >> phone;

            cout << "\tEnter e-mail address: ";
            cin >> mail;
        }
    }

    // Display Customer Details
    void put_cus()
    {
        cout << "\tName of Guest: " << name << endl;
        cout << "\tAge: " << age << endl;
        cout << "\tAddress: " << address << endl;
        cout << "\tPhone No.: " << phone << endl;
        cout << "\tE-mail ID: " << mail << endl;
    }
};

// Main Function
int main()
{
    char c1, c2;
    int choice1, choice2;
    char nm[30];

    int i, j, k, l, rno, flag;

    // Object of Customer class
    Customer s[100];

    i = 0;
    k = 0;

M:

    // Main Menu
    cout << "\n\n\t\t\t***** RADHEY SHYAM HOTEL *****"
         << endl;

    cout << "\n\t\t1. Book Room (1000 rs per day)"
         << endl;

    cout << "\t\t2. Check-out" << endl;

    cout << "\t\t3. Search Customer (Guest)"
         << endl;

    cout << "\t\t4. Order Food" << endl;

    cout << "\t\t5. Exit" << endl;

    cout << "\t\tEnter Your Choice: ";
    cin >> choice1;

    switch (choice1)
    {
    case 1: // Booking Room

        j = 0;

        if (k >= 25)
        {
            cout << "\n\tCurrently no Rooms are available."
                 << endl;

            break;
        }
        else
        {
            cout << "\n\t\t" << 25 - k
                 << " Rooms are available..."
                 << endl;

            cout << "\t\t*** Enter Required Details ***"
                 << endl;

            cout << "\n\tEnter Guest Details:"
                 << endl;

            s[i].get_cus();

            if (s[i].age < 18)
            {
                break;
            }
            else
            {
                s[i].book_room();

                if (s[i].no_rooms == 1)
                {
                    s[i].room_no[j] = 101 + k;

                    cout << "\tRoom No Allotted: "
                         << s[i].room_no[j]
                         << endl;

                    k++;
                }
                else
                {
                    if (k + s[i].no_rooms > 25)
                    {
                        cout << "\n\tOnly "
                             << 25 - k
                             << " Rooms are available."
                             << endl;
                    }
                    else
                    {
                        for (l = 0;
                             l < s[i].no_rooms;
                             l++)
                        {
                            s[i].room_no[l] = 101 + k;
                            k++;
                        }

                        cout << "\tRoom Nos Allotted: ";

                        for (l = 0;
                             l < s[i].no_rooms;
                             l++)
                        {
                            cout << s[i].room_no[l]
                                 << ", ";
                        }

                        cout << endl;
                    }
                }
            }

            cout << "\n\t\t\t***** ROOM BOOKED *****"
                 << endl;
        }

        break;

    case 2: // Check-out

        l = 0;
        flag = 0;

        cout << "\n\tEnter Room No to Checkout: ";
        cin >> rno;

        for (j = 0; j < 100; j++)
        {
            for (l = 0;
                 l < s[j].no_rooms;
                 l++)
            {
                if (s[j].room_no[l] == rno)
                {
                    flag = 1;

                    cout << "\n\t\tCheckout Details:"
                         << endl;

                    s[j].put_cus();
                    s[j].check_out();

                    break;
                }
            }
        }

        if (flag == 0)
        {
            cout << "\n\tCheckout is not available for Room "
                 << rno
                 << " as it is not booked yet.."
                 << endl;
        }

        cout << "\n\t\t\tSEE YOU SOON"
            << endl;

        cout << "\t----------------------------------------"
            << endl;

        break;

    case 3: // Searching Customer

        l = 0;
        flag = 0;

        cout << "\tEnter Customer Name: ";
        cin >> nm;

        for (j = 0; j < 100; j++)
        {
            if (strcmp(s[j].name, nm) == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 1)
        {
            cout << "\n\tRoom No(s) of Searched Customer: ";

            for (l = 0;
                l < s[j].no_rooms;
                l++)
            {
                cout << s[j].room_no[l]
                    << ", ";
            }

            cout << endl;

            s[j].put_cus();
        }
        else
        {
            cout << "\n\tCustomer "
                << nm
                << " Not Found in Records.."
                << endl;

            goto M;
        }

        break;

    case 4: // Food Section

    F:

        // Food Menu
        cout << "\n\t\t\t***** FOOD MENU *****"
            << endl;

        cout << "\t\tVeg Menu\t\t\tNon-Veg Menu"
            << endl;

        cout << "\t\t1. Veg Biryani (200 rs)"
            << "\t\t6. Chicken Biryani (200 rs)"
            << endl;

        cout << "\t\t2. Paneer Tikka Biryani (250 rs)"
             << "\t7. Chicken Curry (350 rs)"
             << endl;

        cout << "\t\t3. Puri Bhaji (150 rs)"
             << "\t\t8. Chicken Handi (250 rs)"
             << endl;

        cout << "\t\t4. Shahi Paneer (170 rs)"
             << "\t\t9. Anda Bhurji (100 rs)"
             << endl;

        cout << "\t\t5. Butter Roti (22 rs)"
             << "\t\t10. Tandoori Roti (25 rs)"
             << endl;

        cout << "\t\t\t11. Exit Food Menu"
             << endl;

        cout << "\n\t\tEnter your choice: ";
        cin >> choice2;

        switch (choice2)
        {
        case 1:
            cout << "\tOrdering Veg Biryani.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(200);
            break;

        case 2:
            cout << "\tOrdering Paneer Tikka Biryani.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(250);
            break;

        case 3:
            cout << "\tOrdering Puri Bhaji.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(150);
            break;

        case 4:
            cout << "\tOrdering Shahi Paneer.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(170);
            break;

        case 5:
            cout << "\tOrdering Butter Roti.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(22);
            break;

        case 6:
            cout << "\tOrdering Chicken Biryani.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(200);
            break;

        case 7:
            cout << "\tOrdering Chicken Curry.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(350);
            break;

        case 8:
            cout << "\tOrdering Chicken Handi.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(250);
            break;

        case 9:
            cout << "\tOrdering Anda Bhurji.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(100);
            break;

        case 10:
            cout << "\tOrdering Tandoori Roti.."
                 << endl;
            s[i].get_food();
            s[i].cal_food(25);
            break;

        case 11:

            s[i].put_food();

            cout << "\n\t\tThank You for Visiting Food Section!!"
                 << endl;

            goto M;

        default:
            cout << "\n\t\tInvalid Choice."
                 << endl;

            goto F;
        }

        cout << "\tDo you Want to Order More? [Y/N]: ";
        cin >> c2;

        if (c2 == 'y' || c2 == 'Y')
        {
            goto F;
        }

        s[i].put_food();

        break;

    case 5: // Exit

        exit(0);

    default:

        cout << "\t\tInvalid choice Entered."
             << endl;
    }

    i++;

    cout << "\n\t\tDo You Want to Continue to Main Menu [Y/N]: ";
    cin >> c1;

    if (c1 == 'y' || c1 == 'Y')
    {
        goto M;
    }
    else
    {
        cout << "\n\t\tThank You for Visiting our Hotel!"
             << endl;
    }

    return 0;
}