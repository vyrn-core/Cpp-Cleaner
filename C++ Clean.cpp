#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <string>
#include <Windows.h>

void Cl() {
	system("cls");
}

short readChoice() {
	short choice;
	while (true) {
		std::cin >> choice;
		if (std::cin.fail()) {
			std::cin.clear();
			std::cin.ignore(1000, '\n');
			std::cout << "Ошибка! Введите число: ";
			continue;
		}
		return choice;
	}
}

void cleanWindwosUpdate() {
	system("del /q /f /s \"%SystemRoot%\\SoftwareDistribution\\Download\\*\" > nul 2>&1");
}

void cleanbin() {
	SHEmptyRecycleBinA(nullptr, nullptr, SHERB_NOCONFIRMATION | SHERB_NOPROGRESSUI | SHERB_NOSOUND);
}

void cleanTelegramCache() {
	std::string appdata = getenv("APPDATA");
	std::string cmd1 = "del /q /f /s \"" + appdata + "\\Telegram Desktop\\tdata\\user_data\\media_cache\\*\" > nul 2>&1";
	std::string cmd2 = "del /q /f /s \"" + appdata + "\\Telegram Desktop\\tdata\\user_data\\cache\\*\" > nul 2>&1";
	std::string cmd3 = "del /q /f \"" + appdata + "\\Telegram Desktop\\tdata\\emoji\\cache_*\" > nul 2>&1";
	system(cmd1.c_str());
	system(cmd2.c_str());
	system(cmd3.c_str());
}

void RouterReconect() {
	system("ipconfig /release > nul 2>&1");
	Sleep(1000);
	system("ipconfig /renew > nul 2>&1");
}

void cleanARP() {
	system("arp -d * > nul 2>&1");
}

void cleanWinsock() {
	system("netsh winsock reset > nul 2>&1");
}

void cleanTCPIP() {
	system("netsh int ip reset > nul 2>&1");
}

int cleanTemp() {
	std::string temp = getenv("TEMP");
	std::string cmdComand = "del /q /s /f \"" + temp + "\\*\" > nul 2>&1";
	system(cmdComand.c_str());
	std::string temp2 = getenv("SystemRoot");
	std::string cmdComand2 = "del /q /s /f \"" + temp2 + "\\Temp\\*\" > nul 2>&1";
	system(cmdComand2.c_str());
	return 0;
}

void cleanDNS() {
	system("ipconfig /flushdns > nul 2>&1");
}

int MemoryCleanMenu() {
	while (true) {
		std::cout << "==== Очистка памяти ====" << std::endl;
		std::cout << "1. Очистка временных файлов" << std::endl;
		std::cout << "2. Очистка кэша Telegram" << std::endl;
		std::cout << "3. Очистка Корзины" << std::endl;
		std::cout << "4. Очистка обновлений Windows" << std::endl;
		std::cout << "5. Всё сразу" << std::endl;
		std::cout << "6. Выход" << std::endl;
		short chuise = readChoice();
		if (chuise == 1) {
			cleanTemp();
			std::cout << "Очистка временных файлов завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 2) {
			cleanTelegramCache();
			std::cout << "Очистка кэша Telegram завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 3) {
			cleanbin();
			std::cout << "Очистка Корзины завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 4) {
			cleanWindwosUpdate();
			std::cout << "Очистка обновлений Windows завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 5) {
			cleanTemp();
			cleanTelegramCache();
			cleanbin();
			cleanWindwosUpdate();
			std::cout << "Общая очистка завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 6) {
			Cl();
			return 0;
		}
		if (chuise >= 7 || chuise <= 0) {
			std::cout << "Ошибка! Введите корректное значение!" << std::endl;
		}
	}
}

int NetworkMenu() {
	while (true) {
		std::cout << "==== Очистка интернет-трафика ====" << std::endl;
		std::cout << "1. Очистка DNS" << std::endl;
		std::cout << "2. Очистка ARP-кэша" << std::endl;
		std::cout << "3. Сброс сокета Winsock" << std::endl;
		std::cout << "4. Сброс данных TCP/IP" << std::endl;
		std::cout << "5. Переподключение к роутеру" << std::endl;
		std::cout << "6. Выход" << std::endl;
		short chuise = readChoice();
		if (chuise == 1) {
			cleanDNS();
			std::cout << "Очистка DNS завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 2) {
			cleanARP();
			std::cout << "Очистка ARP-кэша завершена!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 3) {
			cleanWinsock();
			std::cout << "Сброс сокета Winsock завершён!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 4) {
			cleanTCPIP();
			std::cout << "Сброс данных TCP/IP завершён!" << std::endl;
			Sleep(1000);
			std::cout << "Возврат в меню через 5 секунд..." << std::endl;
			Sleep(5000);
			Cl();
			return 0;
		}
		if (chuise == 5) {
			std::cout << "Вы потеряете интернет-соединение на 5 секунд. Продолжить? (1 - Да, 2 - Нет): ";
			short chuise2 = readChoice();
			if (chuise2 == 1) {
				RouterReconect();
				std::cout << "Переподключение к роутеру завершено!" << std::endl;
				Sleep(1000);
				std::cout << "Возврат в меню через 5 секунд..." << std::endl;
				Sleep(5000);
				Cl();
				return 0;
			}
			if (chuise2 == 2) {
				Cl();
				return 0;
			}
		}
		if (chuise == 6) {
			Cl();
			return 0;
		}
		if (chuise >= 7 || chuise <= 0) {
			std::cout << "Ошибка! Введите корректное значение!" << std::endl;
		}
	}
}

int Menu() {
	while (true) {
		std::cout << "==== C++ Cleaner ====" << std::endl;
		std::cout << "1. Очистка памяти" << std::endl;
		std::cout << "2. Очистка интернет-трафика" << std::endl;
		std::cout << "3. Выход" << std::endl;
		short chuise = readChoice();
		if (chuise == 1) {
			Cl();
			MemoryCleanMenu();
		}
		if (chuise == 2) {
			Cl();
			NetworkMenu();
		}
		if (chuise == 3) {
			return 0;
		}
		if (chuise >= 4 || chuise <= 0) {
			std::cout << "Ошибка! Введите корректное значение!" << std::endl;
		}
	}
}

int main() {
	SetConsoleOutputCP(65001);
	SetConsoleCP(65001);
	char amin[4] = { '|', '/', '-', '\\' };
	for (int i = 0; i < 25; i++) {
		std::cout << "\rЗагрузка... " << amin[i % 4] << std::flush;
		Sleep(100);
	}
	std::cout << "\rВерсия V1.1    " << std::endl;
	Sleep(2500);
	Cl();
	Menu();
	return 0;
}
