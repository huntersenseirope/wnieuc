// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once

#include <cstdint>
#include <ctime>
#include <string>
#include <string_view>

namespace bear {
bool validTimeZone(std::string_view name);
std::tm displayCalendar(int64_t utc, std::string_view name);
std::string displayTime(int64_t utc, std::string_view name, const char* format, bool withZone = false);
int displayOffset(int64_t utc, std::string_view name);
}
