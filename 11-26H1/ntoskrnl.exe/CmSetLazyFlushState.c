/*
 * XREFs of CmSetLazyFlushState
 * Callers:
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     CmpDisableLazyFlush
 *     CmpEnableLazyFlush
 *     KeCancelTimer
 *     KiSetTimerEx
 */

void __fastcall CmSetLazyFlushState(char a1)
{
  if ( a1 )
  {
    CmpDoIdleProcessing = CmpPrevIdleProcessingState;
    if ( CmpEnableLazyFlushTimerInitialized )
    {
      CmpDisableLazyFlush(1u);
      KiSetTimerEx((unsigned __int64)&CmpEnableLazyFlushTimer, -900000000LL, 0, 0, (__int64)&CmpEnableLazyFlushDpc);
    }
    CmpEnableLazyFlush(4);
  }
  else
  {
    CmpDisableLazyFlush(4u);
    if ( CmpEnableLazyFlushTimerInitialized && (CmpHoldLazyFlush & 1) != 0 )
    {
      if ( KeCancelTimer(&CmpEnableLazyFlushTimer) )
      {
        CmpEnableLazyFlush(1);
      }
    }
    CmpPrevIdleProcessingState = CmpDoIdleProcessing;
    CmpDoIdleProcessing = 0;
  }
}
