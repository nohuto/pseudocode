/*
 * XREFs of HalpTimerQueryCounterSafe
 * Callers:
 *     EtwpGetLoggerTimeStamp
 *     EtwpGetPerfCounter
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerDelayedQueryCounter
 *     HalpTimerDpcRoutine
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerSavePerformanceCounter
 *     KeQueryPerformanceCounter
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeStallExecutionProcessor
 *     KiCaptureTotalCyclesCurrentThread
 *     KiEndIdleCycleAccumulation
 *     KiEndThreadCycleAccumulation
 *     KiStartThreadCycleAccumulation
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSwapThread
 *     KiUpdateTotalCyclesCurrentThread
 *     RtlGetInterruptTimePrecise
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpTimerQueryCounterSafe(ULONG_PTR BugCheckParameter3)
{
  unsigned __int32 v1; // edx
  __int64 v2; // r9
  unsigned __int32 v4; // r9d

  while ( 1 )
  {
    v1 = *(_DWORD *)(BugCheckParameter3 + 188);
    if ( v1 < HalpTimerQueryCounterHandlerCount )
    {
      break;
    }
    v4 = 0;
    if ( HalpTimerQueryCounterHandlerCount )
    {
      while ( BugCheckParameter3 != HalpTimerQueryCounterHandlers[2 * v4 + 1] )
      {
        if ( ++v4 >= HalpTimerQueryCounterHandlerCount )
        {
          goto LABEL_6;
        }
      }
      if ( v4 < HalpTimerQueryCounterHandlerCount
        && v1 != _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 188), v4, v1) )
      {
        continue;
      }
    }
LABEL_6:
    KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, BugCheckParameter3, *(int *)(BugCheckParameter3 + 228));
  }
  v2 = *(_QWORD *)(BugCheckParameter3 + 72);
  if ( (*(_DWORD *)(BugCheckParameter3 + 224) & 0x10000) != 0 )
  {
    v2 += *(_DWORD *)(BugCheckParameter3 + 80) * KeGetPcr()->Prcb.Number;
  }
  return ((__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v1])(v2);
}
