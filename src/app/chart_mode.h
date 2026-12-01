// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

#ifndef BEAR_WATCH_DAILY_ONLY
#define BEAR_WATCH_DAILY_ONLY 1
#endif

namespace bear {
inline constexpr bool kDailyChartOnly = BEAR_WATCH_DAILY_ONLY != 0;
}
