/*
 * XREFs of PpmPerfAction
 * Callers:
 *     <none>
 * Callees:
 *     PpmCheckContinueExecution
 *     PpmParkReportForceParkChange
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmParkReportUnparkedCore
 *     PpmPerfApplyProcessorState
 *     PpmPerfSnapDeliveredPerformance
 */

void __fastcall PpmPerfAction(
        struct _KDPC *Dpc,
        struct _KPRCB *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char v5; // bl
  _PROC_PERF_CONSTRAINT *Constraint; // rax

  v5 = _InterlockedExchange(&DeferredContext->PowerState.PerfActionMask, 0);
  if ( (v5 & 1) != 0 )
  {
    PpmPerfSnapDeliveredPerformance((__int64)&DeferredContext->PowerState.CheckContext, 0, 0LL);
  }
  if ( (v5 & 2) != 0 )
  {
    PpmParkReportUnparkedCore(DeferredContext);
  }
  if ( (v5 & 4) != 0 )
  {
    Constraint = DeferredContext->PowerState.CheckContext.Constraint;
    if ( Constraint->Force )
    {
      Constraint->Force = 0;
      PpmPerfApplyProcessorState(DeferredContext, 1u);
    }
    PpmPerfApplyProcessorState(DeferredContext, 0);
  }
  if ( (v5 & 8) != 0 )
  {
    PpmParkReportParkedCore((__int64)DeferredContext);
  }
  if ( (v5 & 0x20) != 0 )
  {
    PpmParkReportForceParkChange(DeferredContext);
  }
  if ( (v5 & 0x10) != 0 )
  {
    PpmParkReportSoftParkChange(DeferredContext);
  }
  if ( (v5 & 0x40) != 0 )
  {
    DeferredContext->PowerState.IdlePolicy.ForceLightIdle = 0;
  }
  if ( _InterlockedExchangeAdd(&PpmCheckActionCount, 0xFFFFFFFF) == 1 )
  {
    PpmCheckContinueExecution();
  }
}
