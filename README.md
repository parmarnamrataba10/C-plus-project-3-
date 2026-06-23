

Question 1:https://onlinegdb.com/hSbwV9goeD

video:https://drive.google.com/file/d/1srmKwoDrQ4cl1BllH-6It9xcHemjf9jI/view?usp=drive_link



# Vehicle Registry System

## Project Overview

The **Vehicle Registry System** is a C++ Object-Oriented Programming (OOP) project that manages different types of vehicles using inheritance, polymorphism, abstraction, virtual functions, static members, and dynamic memory allocation.

The program allows users to add different vehicle types, display all registered vehicles, search for a vehicle by ID, and view the total number of registered vehicles through a menu-driven interface.

---

## Features

* Add new vehicles
* Display all registered vehicles
* Search vehicle by Vehicle ID
* Show total registered vehicles
* Automatic memory management using destructors
* Menu-driven console application

---

## Vehicle Types

* Sedan
* SUV
* Sports Car
* Flying Car

---

## OOP Concepts Used

### 1. Class and Object

Classes are created for different vehicle types and objects are created dynamically.

### 2. Inheritance

* Single Inheritance
* Multilevel Inheritance
* Multiple Inheritance
* Hierarchical Inheritance

### 3. Polymorphism

Runtime polymorphism is achieved using virtual functions and method overriding.

### 4. Abstraction

Common vehicle information is stored in the base class `Vehicle`.

### 5. Encapsulation

Vehicle data members are protected/private and accessed through member functions.

### 6. Constructor

Used to initialize object data.

### 7. Destructor

Virtual destructors ensure proper memory cleanup.

### 8. Static Data Member

`totalVehicles` keeps track of the total number of registered vehicles.

### 9. Dynamic Memory Allocation

Vehicles are created using the `new` operator and deleted in the registry destructor.

---

## Class Hierarchy

```
                     Vehicle
                        |
                      Car
                  /      |      \
              Sedan     SUV   ElectricCar
                                 |
                           SportsCar

Aircraft
    |
FlyingCar (inherits from Car and Aircraft)
```

---

## Classes Used

### Vehicle

Base class containing:

* Vehicle ID
* Manufacturer
* Model
* Year
* Static vehicle counter

### Car

Derived from Vehicle.
Adds:

* Fuel Type

### ElectricCar

Derived from Car.
Adds:

* Battery Capacity

### SportsCar

Derived from ElectricCar.
Adds:

* Top Speed

### Aircraft

Contains:

* Flight Range

### FlyingCar

Derived from:

* Car
* Aircraft

### Sedan

Derived from Car.

### SUV

Derived from Car.

### VehicleRegistry

Manages all vehicle objects.

Functions:

* addVehicle()
* displayVehicles()
* searchVehicle()
* Destructor

---

## Menu

```
1. Add Vehicle
2. Display All Vehicles
3. Search Vehicle
4. Show Total Vehicles
5. Exit
```

---

## Sample Output

```
---- Vehicle Registry System -----

1. Add Vehicle
2. Display All Vehicles
3. Search Vehicle
4. Show Total Vehicles
5. Exit

Enter Your Choice : 1

Select Vehicle Type
1. Sedan
2. SUV
3. Sports Car
4. Flying Car

Vehicle Added Successfully
```

---

## Technologies Used

* C++
* Object-Oriented Programming (OOP)
* Console Application
* Visual Studio Code / Code::Blocks / Dev-C++

---

## Learning Outcomes

After completing this project, you will understand:

* Classes and Objects
* Constructors and Destructors
* Inheritance
* Multiple Inheritance
* Hierarchical Inheritance
* Multilevel Inheritance
* Runtime Polymorphism
* Virtual Functions
* Static Members
* Dynamic Memory Allocation
* Menu-Driven Programming
* Object Management

---

## Future Improvements

* File Handling for permanent storage
* Update vehicle details
* Delete vehicle by ID
* Sort vehicles
* Search by manufacturer
* Input validation
* STL `vector` instead of fixed-size array
* Smart pointers (`unique_ptr`) for automatic memory management

---

## Author

**Name:** ______________________

**Course:** Object-Oriented Programming (C++)

**Project Title:** Vehicle Registry System
