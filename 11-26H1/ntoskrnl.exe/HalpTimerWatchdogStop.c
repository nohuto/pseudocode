/*
 * XREFs of HalpTimerWatchdogStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 */

void HalpTimerWatchdogStop()
{
  __int64 InternalData; // rax

  if ( HalpWatchdogTimer )
  {
    ++HalpTimerWatchdogStopCount;
    if ( HalpTimerWatchdogArmed )
    {
      InternalData = HalpTimerGetInternalData(HalpWatchdogTimer);
      guard_dispatch_icall_no_overrides(InternalData);
      HalpTimerWatchdogArmed = 0;
      HalpWatchdogWakeDueTime = 0LL;
    }
  }
}
