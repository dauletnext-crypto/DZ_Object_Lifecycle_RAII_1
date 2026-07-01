#include <iostream>
#include <stdexcept>

class smart_array {
private:
    int* data;
    int capacity;
    int current_size;

public:
    smart_array(int size) {
        capacity = size;
        current_size = 0;
        data = new int[capacity];
    }
    ~smart_array() {
        delete[] data;
    }

    void add_element(int value) {
        if (current_size >= capacity) {
            throw std::overflow_error("Array overflow!");
        }
        data[current_size] = value;
        current_size++;
    }

    int get_element(int index) const {
        if (index < 0 || index >= current_size) {
            throw std::out_of_range("Index out of range!");
        }
        return data[index];
    }

    smart_array(const smart_array&) = delete;
    smart_array& operator=(const smart_array&) = delete;
};



int main() {

    try {
        smart_array arr(5);
        arr.add_element(1);
        arr.add_element(4);
        arr.add_element(155);
        arr.add_element(14);
        arr.add_element(15);

        std::cout << arr.get_element(1) << std::endl; 

       
    }
    catch (const std::exception& ex) {
        std::cout << "Error: " << ex.what() << std::endl;
    }




    return 0;
}
