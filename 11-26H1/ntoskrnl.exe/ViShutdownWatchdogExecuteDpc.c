/*
 * XREFs of ViShutdownWatchdogExecuteDpc
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ViShutdownScheduleWatchdog
 */

void __fastcall ViShutdownWatchdogExecuteDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // ecx

  v4 = ++ViShutdownTimeoutCount;
  if ( VfZeroAllPagesRunning != 1 || v4 >= 4 )
  {
    if ( !EtwpStopTraceCount || EtwpStopTraceCount == ViEtwLastStopTraceCount )
    {
      if ( v4 <= 1 )
      {
        CarReportRuleViolationFromNt(196, 277LL, VfShutdownThread, 0LL, 0LL, 4u, 0LL);
      }
      else
      {
        _InterlockedExchange(&ViIrqlTrimAndLog, 0);
      }
    }
    else
    {
      ViEtwLastStopTraceCount = EtwpStopTraceCount;
    }
  }
  ViShutdownScheduleWatchdog();
}
