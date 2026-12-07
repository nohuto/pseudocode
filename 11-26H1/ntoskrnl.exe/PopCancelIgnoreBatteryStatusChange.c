/*
 * XREFs of PopCancelIgnoreBatteryStatusChange
 * Callers:
 *     CmCompleteRegistryInitialization
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeResetEvent
 *     KiSetTimerEx
 */

__int64 PopCancelIgnoreBatteryStatusChange()
{
  KeResetEvent(&stru_140F11548);
  _InterlockedExchange(&dword_140F114C0, 1);
  return KiSetTimerEx((unsigned __int64)&stru_140F114C8, -300000000LL, 0, 0, (__int64)&dword_140F11508);
}
