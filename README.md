# ✈️ Airport Management System

A command-line based Airport Management System built in C that enables efficient management of flight operations, ticket bookings, and passenger services.

## 📋 Overview

This system provides a comprehensive solution for managing airport operations including flight registration, seat availability tracking, flight search, and ticket booking functionality. Designed with simplicity and efficiency in mind, it serves as a practical tool for understanding airline operations management.

## ✨ Features

### Core Functionalities

- **Flight Management**
  - Add new flights with unique IDs
  - Store flight details (name, destination, seat capacity)
  - Maintain comprehensive flight database

- **Flight Operations**
  - View all registered flights
  - Search flights by Flight ID
  - Real-time seat availability tracking

- **Booking System**
  - Book tickets for available flights
  - Automatic seat count updates
  - Availability validation before booking

- **User Interface**
  - Clean, menu-driven interface
  - Easy navigation between operations
  - Input validation and error handling

## 🚀 Getting Started

### Prerequisites

- GCC Compiler (MinGW for Windows, GCC for Linux/Mac)
- Terminal/Command Prompt

### Installation & Compilation

**Linux/Mac:**
```bash
gcc airport_management.c -o airport_management
./airport_management
```

**Windows:**
```bash
gcc airport_management.c -o airport_management.exe
airport_management.exe
```

## 📖 Usage Guide

### Main Menu Options

1. **Add Flight**
   - Enter Flight ID (unique identifier)
   - Provide Flight Name
   - Specify Destination
   - Set Available Seats count

2. **View Flights**
   - Displays all registered flights
   - Shows ID, name, destination, and available seats
   - Empty list notification if no flights exist

3. **Search Flight**
   - Search by Flight ID
   - Displays complete flight details
   - Notifies if flight not found

4. **Book Ticket**
   - Enter Flight ID for booking
   - Automatically decrements available seats
   - Confirms booking with remaining seats count
   - Prevents overbooking

5. **Exit**
   - Safely terminates the program

### Example Workflow

```
--- Airport Management System ---
1. Add Flight
2. View Flights
3. Search Flight
4. Book Ticket
5. Exit
Enter choice: 1

Enter Flight ID: 101
Enter Flight Name: AI203
Enter Destination: NewYork
Enter Available Seats: 180
Flight Added Successfully!
```

## 🏗️ System Architecture

### Data Structure

```c
struct Flight {
    int id;              // Unique flight identifier
    char name[50];       // Flight name/number
    char destination[50]; // Destination city
    int seats;           // Available seats
};
```

### Key Components

- **Global Flight Array**: Stores up to 50 flights
- **Counter Variable**: Tracks total flights in system
- **Function Modules**: Separate functions for each operation

## 🔧 Technical Details

- **Language**: C
- **Storage**: In-memory (array-based)
- **Capacity**: Up to 50 flights
- **Input Method**: Console-based scanf
- **Interface**: Text-based menu system

## 📊 Sample Data

| Flight ID | Flight Name | Destination | Seats |
|-----------|-------------|-------------|-------|
| 101       | AI203       | New York    | 180   |
| 102       | BA456       | London      | 220   |
| 103       | EK789       | Dubai       | 350   |

## ⚠️ Limitations & Considerations

- Data is stored in memory (not persistent)
- Maximum 50 flights capacity
- No passenger detail storage
- Single-threaded operation
- No flight cancellation feature
- Basic input validation

## 🛠️ Future Enhancements

- [ ] Persistent storage (file/database)
- [ ] Passenger information management
- [ ] Flight cancellation and modification
- [ ] Booking history tracking
- [ ] Payment integration
- [ ] Multi-class seating (Economy, Business, First)
- [ ] Date and time scheduling
- [ ] Enhanced search (by destination, date)

## 🎓 Learning Outcomes

This project demonstrates:
- Structure implementation in C
- Array manipulation and management
- Menu-driven program design
- Input/output handling
- Basic CRUD operations
- Search algorithms
- State management

## 📝 Code Structure

```
airport_management.c
├── Structures
│   └── Flight struct definition
├── Global Variables
│   ├── flights[] array
│   └── count variable
├── Functions
│   ├── addFlight()
│   ├── viewFlights()
│   ├── searchFlight()
│   └── bookTicket()
└── Main Function
    └── Menu loop with switch-case
```

## 🤝 Contributing

Contributions, issues, and feature requests are welcome! Feel free to check the issues page or submit pull requests.

## 📄 License

This project is open source and available for educational purposes.

## 👤 Author

**Samyak Kothare**
- GitHub: [@SamyakKothare](https://github.com/SamyakKothare)
- Institution: Maharashtra Institute of Technology, Aurangabad
- Program: B.Tech in Computer Science and Design

## 🙏 Acknowledgments

- Developed as part of academic curriculum
- Inspired by real-world airport management systems
- Built to understand data structure applications

---

**Note**: This is an educational project designed for learning C programming concepts and data management fundamentals.
