#ifndef __HTC_UTIL_H__
#define __HTC_UTIL_H__

void htc_pm_monitor_init(void);
void htc_monitor_init(void);
void htc_idle_stat_add(int sleep_mode, u32 time);
void htc_disable_partial_pm_log_for_audio(bool flag);
#endif
