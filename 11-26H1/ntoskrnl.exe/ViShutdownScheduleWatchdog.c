/*
 * XREFs of ViShutdownScheduleWatchdog
 * Callers:
 *     VfShutdownScheduleWatchdog
 *     ViShutdownWatchdogExecuteDpc
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KiSetTimerEx
 */

__int64 ViShutdownScheduleWatchdog()
{
  if ( !VfShutdownThread )
  {
    VfShutdownThread = (ULONG_PTR)KeGetCurrentThread();
  }
  KeInitializeDpc(&ViShutdownWatchdogDpc, ViShutdownWatchdogExecuteDpc, 0LL);
  KeInitializeTimer(&ViShutdownWatchdogTimer);
  return KiSetTimerEx((unsigned __int64)&ViShutdownWatchdogTimer, -6000000000LL, 0, 0, (__int64)&ViShutdownWatchdogDpc);
}
