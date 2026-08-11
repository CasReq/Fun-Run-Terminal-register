#include <iostream>
#include <sstream>
#include <string>

using namespace std;

template <typename T>
string to_string(const T& value)
{
    ostringstream stream;
    stream << value;
    return stream.str();
}

int main()
{
    const double km5_fee = 65.00;
    const double km10_fee = 100.00;
    const double km15_fee = 150.00;
    char bRegistration;
    int bChoiceKM;
    int counter = 0;
    int numAthletes_km5 = 0;
    int numAthletes_km10 = 0;
    int numAthletes_km15 = 0;
    double income_km5 = 0.0;
    double income_km10 = 0.0;
    double income_km15 = 0.0;
    string highest_income;


        cout << "Fun Run Competition"<<endl;
        cout << "Do you want to register a participant ? (Y / N): ";
        cin >> bRegistration;
        if (bRegistration == 'y')
            {
              counter=1; //keep the while going until the user has finished
              while (counter > 0)
              {

              cout << "1. 5 kilometers\n2. 10 kilometers\n3. 15 kilometers\n\nYour Choice (1/2/3): ";
              cin >> bChoiceKM;
              switch (bChoiceKM) //Case the selection to see which to increase

              {
                case 1:
                    numAthletes_km5++;
                    income_km5 = km5_fee * numAthletes_km5;

                    break;
                case 2:
                    numAthletes_km10++;
                    income_km10 = km10_fee * numAthletes_km10;

                    break;
                case 3:
                    numAthletes_km15++;
                    income_km15 = km15_fee * numAthletes_km15;

                    break;
                default:
                    cout<<"operation has been cancelled"<<endl;
                    break;
              }

                cout << "\nDo you want to register another participant ? (Y / N): ";//if the user wants to keep adding participants
                cin >> bRegistration;
                if (bRegistration == 'y')
                {
                    counter=1;
                }
                else
                {
                    if ((income_km5>income_km10) && (income_km5>income_km15))
                    {
                        highest_income="5km";
                    }
                    else if ((income_km10>income_km5) && (income_km10>income_km15))
                    {
                        highest_income="10km";
                    }
                    else
                    {
                        highest_income="15km";
                    }


                    counter=0;
                    cout << "\nRegistrations per category"//display the registrations
                            "\nCategory          Num athletes            Income"
                            "\n5 Kilometers      "+::to_string(numAthletes_km5) +"                       R "+::to_string(income_km5)+
                            "\n10 Kilometers     "+::to_string(numAthletes_km10)+"                       R "+::to_string(income_km10)+
                            "\n15 Kilometers     "+::to_string(numAthletes_km15)+"                       R "+::to_string(income_km15)+
                            "\n\nTotal number of participants: "+::to_string(numAthletes_km10+numAthletes_km15+numAthletes_km5)+
                            "\ntotal income:       R "+::to_string(income_km10+income_km15+income_km5)+
                            "\nCategory with highest income:    "+highest_income<< endl;

                }
               }
               }


        else
        {
            cout<<"Thank you for using this service"<<endl;
        }

    return 0;
}


