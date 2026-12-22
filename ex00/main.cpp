#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	std::cout << "\n===== TEST 1: ANIMALS =====" << std::endl;

	const Animal *animal = new Animal();
	const Animal *dog = new Dog();
	const Animal *cat = new Cat();

	animal->makeSound();
	dog->makeSound();
	cat->makeSound();

	delete animal;
	delete dog;
	delete cat;

	std::cout << "\n===== TEST 2: WRONG POLYMORPHISM =====" << std::endl;

	const WrongAnimal *wrongAnimal = new WrongAnimal();
	const WrongAnimal *wrongCat = new WrongCat();

	wrongAnimal->makeSound();
	wrongCat->makeSound();

	delete wrongAnimal;
	delete wrongCat;

	std::cout << "\n===== TEST 3: DIRECT WRONGCAT =====" << std::endl;

	WrongCat directCat;
	directCat.makeSound();

	std::cout << "\n===== TEST 4: COPY CONSTRUCTORS =====" << std::endl;

	Dog originalDog;
	Dog dogCopy(originalDog);

	Cat originalCat;
	Cat catCopy(originalCat);

	WrongCat originalWrongCat;
	WrongCat wrongCatCopy(originalWrongCat);

	std::cout << "\n===== TEST 5: ASSIGNMENT OPERATORS =====" << std::endl;

	Dog dog1;
	Dog dog2;
	dog2 = dog1;

	Cat cat1;
	Cat cat2;
	cat2 = cat1;

	WrongCat wrongCat1;
	WrongCat wrongCat2;
	wrongCat2 = wrongCat1;

	std::cout << "\n===== END OF TESTS =====" << std::endl;

	return (0);
}