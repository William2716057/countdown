#include <iostream>
#include <thread>
#include <chrono>

int main() {
	int start;

	std::cout <<"Enter start number: ";
	std::cin >> start;

	for (int i = start; i > 0; --i) {
		std::cout << i << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(1));
	}

	std::cout << "done" << std::endl;
	return 0;
}
