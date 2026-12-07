/*
 * XREFs of PopDripsWatchdogInitializeCallbackTimer
 * Callers:
 *     PopDripsWatchdogInitialize
 * Callees:
 *     PopInitializeTimer
 */

__int64 PopDripsWatchdogInitializeCallbackTimer()
{
  unsigned int v0; // ebx

  v0 = PopDripsCallbackInterval;
  if ( PopDripsCallbackInterval || (v0 = PopDirectedDripsTimeout) != 0 )
  {
    dword_140F0CC40 = v0;
    PopInitializeTimer(
      (unsigned __int64)&unk_140F0CB90,
      (__int64)PopDripsWatchdogTimerCallback,
      (__int64)&PopDripsWatchdogContext,
      (__int64)PopDripsWatchdogCallbackWorker,
      (__int64)&PopDripsWatchdogContext);
    if ( PopDripsWatchdogDebounceInterval )
    {
      PopDripsWatchdogDebounceTickInterval = (PopDripsWatchdogDebounceInterval - 1) / v0 + 1;
    }
    if ( PopDripsWatchdogDebounceTickInterval == 1 )
    {
      PopDripsWatchdogDebounceTickInterval = 2;
    }
    dword_140F0CC44 |= 1u;
  }
  return 0LL;
}
