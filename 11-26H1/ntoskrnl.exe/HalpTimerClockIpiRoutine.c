/*
 * XREFs of HalpTimerClockIpiRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpScanForProfilingCorruption
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeClockInterruptNotify
 */

char __fastcall HalpTimerClockIpiRoutine(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  struct _KPRCB *CurrentPrcb; // rax
  _QWORD *v4; // rbx

  KeClockInterruptNotify(*(_QWORD *)(a1 + 136), *(_BYTE *)(*(_QWORD *)(a1 + 136) + 41LL), 2u);
  CurrentPrcb = KeGetCurrentPrcb();
  if ( HalpWatchdogTimer && CurrentPrcb->ClockOwner )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset > (unsigned __int64)HalpTimerWatchdogResetCount )
    {
      guard_dispatch_icall_no_overrides(v2);
    }
    if ( HalpTimerWatchdogResetCount == -1 )
    {
      HalpTimerWatchdogTriggerSystemReset(0);
    }
  }
  if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[3]) > 0 && (KeGetCurrentPrcb()->HalReserved[3] & 1) == 0 )
  {
    LODWORD(v1) = KeGetPcr()->Prcb.Number;
    v4 = (_QWORD *)(HalpCounterSetInfo + 24 * v1);
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4[2] >= 0x4C4B40uLL )
    {
      if ( (_QWORD *)*v4 != v4 )
      {
        guard_dispatch_icall_no_overrides(0LL, 0LL);
      }
      HalpScanForProfilingCorruption(v1);
      v4[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  return 1;
}
