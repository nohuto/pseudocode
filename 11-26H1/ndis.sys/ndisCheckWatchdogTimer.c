/*
 * XREFs of ?ndisCheckWatchdogTimer@@YAEXZ
 * Callers:
 *     ndis5InterruptDpc
 * Callees:
 *     __security_check_cookie
 */

bool ndisCheckWatchdogTimer(void)
{
  NTSTATUS v0; // r8d
  ULONG v1; // ecx
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  v0 = KeQueryDpcWatchdogInformation(&WatchdogInformation);
  v1 = 30 * (WatchdogInformation.DpcWatchdogLimit / 0x64);
  return v0 >= 0 && v1 && WatchdogInformation.DpcWatchdogCount < v1;
}
