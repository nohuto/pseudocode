/*
 * XREFs of WfpAleBfeWatchDogShutdown
 * Callers:
 *     WfpAleBfeStateChangeCallback
 *     WfpAleShutdownIo
 * Callees:
 *     WfpCleanupTimerManager
 *     WfpStopTimer
 */

void WfpAleBfeWatchDogShutdown()
{
  if ( _InterlockedExchange(&dword_14022FCF0, 0) )
  {
    WfpStopTimer(bfeWatchdog, (__int64)&stru_14022FC48);
  }
  if ( _InterlockedExchange(&dword_14022FC40, 0) )
  {
    WfpCleanupTimerManager((__int64)bfeWatchdog);
  }
}
