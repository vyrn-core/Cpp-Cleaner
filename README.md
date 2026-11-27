# C++ Cleaner (v1.1)

Лёгкий консольный очиститель ПК и сетевых настроек на C++ (версии на русском и украинском языках).

## Возможности
- **Очистка памяти (Disk Clean):**
  - Временные файлы Windows (`%TEMP%`, `C:\Windows\Temp`)
  - Кэш Telegram Desktop (`media_cache`, `cache`, `emoji/cache_*`)
  - Корзина Windows (`SHEmptyRecycleBinA`)
  - Кэш обновлений Windows (`SoftwareDistribution\Download`)
- **Очистка сети (Network Clean):**
  - Сброс DNS (`ipconfig /flushdns`)
  - Очистка ARP-кэша (`arp -d *`)
  - Сброс Winsock (`netsh winsock reset`)
  - Сброс TCP/IP (`netsh int ip reset`)
  - Переподключение к роутеру (`ipconfig /release` / `ipconfig /renew`)

## Файлы
- `C++ Clean.cpp` — русская версия
- `C++ Clean_UA.cpp` — украинская версия
- `app.rc` / `app.ico` — иконка приложения
