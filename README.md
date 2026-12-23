# Vehicle Inventory | C++

A Chaffey College programming exercise that stores cars and motorcycles in one singly linked list. The console demo inserts two sample vehicles and prints the details specific to each type.

## Build and run

From the repository folder on macOS or Linux, use a C++11 compiler or newer.

```sh
c++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o inventory
./inventory
```

## Sample output

```text
1989 Kawasaki
Type: Motorcycle, Engine type: V8, Sidecar: No

2015 Kia Soul
Type: Car, Number of doors: 4, Fuel type: Gasoline
```

The motorcycle appears first because each insertion puts the new node at the head of the list. The sample data is hardcoded in [main.cpp](main.cpp).

## How it works

- **Polymorphism.** Each node holds a `Vehicle*`. Calling the virtual `displayInfo()` method selects the car or motorcycle implementation at runtime.
- **List operations.** Insertion takes O(1) time. Displaying or destroying the entire inventory takes O(n) time.
- **Ownership.** The inventory deletes each vehicle and its node. The virtual base destructor allows deletion through a base pointer.

This exercise assumes each pointer is valid and transferred to the inventory exactly once. The inventory should not be copied because the default copy would share ownership of the same nodes. A future improvement would be to enforce exclusive ownership with `std::unique_ptr`.
