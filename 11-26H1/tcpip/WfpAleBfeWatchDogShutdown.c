/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x14017E95C
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x14017E780 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x14017EF58 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x140186960 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x140186CC0 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_14022FCF0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_14022FC48);
  result = (unsigned int)_InterlockedExchange(&dword_14022FC40, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
