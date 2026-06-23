

#include <iostream>
using namespace std;

class Vehicle
{
protected:


    int vehicleId;
    string manufacturer;
    string model;
    int year;

    static int totalVehicles;

public:


    Vehicle(int id, string company, string modelName, int y)
    {
        vehicleId = id;
        manufacturer = company;
        model = modelName;
        year = y;

        totalVehicles++;
    }

    virtual void display()
    {
        cout << "VehicleID    : " << vehicleId<<endl;
        cout << "Manufacturer : " << manufacturer<<endl;
        cout << "Model        : " << model<<endl;
        cout << "Year         : " << year<<endl;
    }

    int getVehicleId()
    {
        return vehicleId;
    }

    static void showTotalVehicles()
    {
        cout << "Total Vehicles : " << totalVehicles << endl;
    }

    virtual ~Vehicle()
    {
        totalVehicles--;
    }
};

int Vehicle::totalVehicles = 0;

class Car : public Vehicle
{
protected:
    string fuelType;

public:
    Car(int id, string company,string modelName, int y,string fuel) : Vehicle(id, company, modelName, y)
    {
        fuelType = fuel;


    }

    void display() override
    {
        Vehicle::display();

        cout << " fuel type : " << fuelType << endl;
    }

    virtual ~Car()
    {


    }
};


class ElectricCar : public Car
{
protected:


 int batteryCapacity;

public:


    ElectricCar(int id, string company,string modelName, int y,string fuel,   int battery) : Car(id, company, modelName, y, fuel)
    {
        batteryCapacity = battery;
    }

    void display() override
    {
        Car::display();

        cout << "Battery Capacity : "  << batteryCapacity<< endl;
    }

    virtual ~ElectricCar()
    {


    }
};

class Aircraft
{
protected:

    int flightRange;

public:

    Aircraft(int range)
    {
        flightRange = range;
    }

    virtual void displayAircraft()
    {
        cout << "Flight Range : " << flightRange << endl;
    }

    virtual ~Aircraft()
    {     
 
    }
};

class FlyingCar : public Car, public Aircraft
{
public:
    FlyingCar(int id, string company,string modelName,int y,string fuel,int range): Car(id, company, modelName, y, fuel),Aircraft(range)
    {


    }

    void display() override
    {
        Car::display();
        displayAircraft();
    }

    virtual ~FlyingCar()
    {


    }
};

class SportsCar : public ElectricCar
{
private:
    int topSpeed;

public:
    SportsCar(int id, string company ,string modelName, int y,string fuel,int battery,int speed) : ElectricCar(id, company, modelName, y, fuel, battery)
    { 
        topSpeed = speed;
    }

    void display() override
    {
        ElectricCar::display();

        cout << "Top Speed : "  << topSpeed << endl;
    }

    virtual ~SportsCar()
    {


    }
};

class Sedan : public Car
{
public:
    Sedan(int id, string company,  string modelName,int y, string fuel) : Car(id, company, modelName, y, fuel)
    {

    }

    void display() override
    {
        cout << " Sedan  ";
        Car::display();
    }

    virtual ~Sedan()
    {


    }

};

class SUV : public Car
{
public:
    SUV(int id, string company,string modelName,int y,string fuel)  : Car(id, company, modelName, y, fuel)
    {

    }

    void display() override
    {
        cout << "SUV ";
        Car::display();
    }

    virtual ~SUV()
    {
    }
};

class VehicleRegistry
{
private:
    Vehicle *vehicles[100];
    int count;

public:
    VehicleRegistry()
    {
        count = 0;
    }

    void addVehicle(Vehicle *v)
    {
        if (count < 100)
        {
            vehicles[count] = v;
            count++;

            cout << " Vehicle Added Successfully "<<endl;
        }
        else
        {
            cout << " Registry is Full."<<endl;
        }
    }

    void displayVehicles()
    {
        if (count == 0)
        {
            cout << "No Vehicle Found ";
            return;
        }

        cout << "--- Vehicle List --- \n";

        for (int i = 0; i < count; i++)
        {
            cout << "vehicle " << i + 1 << endl;
            vehicles[i]->display();
        
        }

        Vehicle::showTotalVehicles();
    }

    void searchVehicle(int id)
    {
        for (int i = 0; i < count; i++)
        {
            if (vehicles[i]->getVehicleId() == id)
            {
                cout << "Vehicle Found";
                vehicles[i]->display();
                return;
            }
        }

        cout << "Vehicle Not Found.";
    }

    ~VehicleRegistry()
    {
        for (int i = 0; i < count; i++)
        {
            delete vehicles[i];
        }

        cout << "Memory Cleaned Successfully";
    }
};
int main()
{
    VehicleRegistry registry;

    int choice;

    do
    {
        cout << "----Vehicle Registry System -----\n";
        cout << "1. Add Vehicle"<<endl;
        cout << "2. Display All Vehicles"<<endl;
        cout << "3. Search Vehicle"<<endl;
        cout << "4. Show Total Vehicles"<<endl;
        cout << "5. Exit"<<endl;

        cout << "Enter Your Choice : ";
        cin >> choice;

        if (choice == 1)
        {
            int type;

            cout << "Select Vehicle Type\n";
            cout << "1. Sedan \n";
            cout << "2. SUV \n";
            cout << "3. Sports Car \n";
            cout << "4. Flying Car \n";
            cout << "Enter Choice  : \n ";
            cin >> type;

            int id, year;
            string company, model, fuel;

            cout << "Enter Vehicle ID : ";
            cin >> id;
            cin.ignore();

            cout << "Enter Manufacturer : ";
            getline(cin, company);

            cout << "Enter Model : ";
            getline(cin, model);

            cout << "Enter Year : ";
            cin >> year;
            cin.ignore();

            cout << "Enter Fuel Type : ";
            getline(cin, fuel);

            if (type == 1)
            {
                registry.addVehicle(
                    new Sedan(id, company, model, year, fuel));
            }
            else if (type == 2)
            {
                registry.addVehicle(
                    new SUV(id, company, model, year, fuel));
            }
            else if (type == 3)
            {
                int battery;
                int speed;

                cout << "Enter Battery Capacity : ";
                cin >> battery;

                cout << "Enter Top Speed : ";
                cin >> speed;

                registry.addVehicle(
                    new SportsCar(id, company, model, year, fuel, battery, speed));
            }
            else if (type == 4)
            {
                int range;

                cout << "Enter Flight Range : ";
                cin >> range;

                registry.addVehicle(
                    new FlyingCar(id, company, model, year, fuel, range));
            }
            else
            {
                cout << "Invalid Vehicle Type. ";
            }
        }
        else if (choice == 2)
        {
            registry.displayVehicles();
        }
        else if (choice == 3)
        {
            int id;

            cout << " Enter Vehicle ID : ";
            cin >> id;

            registry.searchVehicle(id);
        }
        else if (choice == 4)
        {
            Vehicle::showTotalVehicles();
        }
        else if (choice == 5)
        {
            cout << "Exiting Program..";
        }
        else
        {
            cout << "Invalid Choice.";
        }

    } while (choice != 5);

    return 0;
}

