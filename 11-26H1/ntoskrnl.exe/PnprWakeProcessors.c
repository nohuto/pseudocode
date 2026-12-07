/*
 * XREFs of PnprWakeProcessors
 * Callers:
 *     PnprEndMirroring
 *     PnprInitiateReplaceOperation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeRestoreMtrrBroadcast
 *     KeResumeClockTimerSafe
 *     PnprGetMillisecondCounter
 */

__int64 PnprWakeProcessors()
{
  __int64 v0; // rbx
  unsigned int MillisecondCounter; // eax
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184), 0LL);
    v0 = PnprContext;
    *(_DWORD *)(v0 + 33324) = PnprGetMillisecondCounter(0);
    *(_DWORD *)(PnprContext + 200) = 6;
  }
  KeRestoreMtrrBroadcast();
  guard_dispatch_icall_no_overrides(0LL, 0LL);
  KeResumeClockTimerSafe();
  guard_dispatch_icall_no_overrides(2LL, *(_QWORD *)(PnprContext + 33176));
  MillisecondCounter = PnprGetMillisecondCounter(0);
  v2 = PnprContext;
  *(_QWORD *)(PnprContext + 33296) = 10000 * (MillisecondCounter - *(_QWORD *)(PnprContext + 33296));
  *(_DWORD *)(v2 + 200) = 7;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 188));
  result = PnprContext;
  v4 = *(unsigned int *)(PnprContext + 64);
  if ( (v4 & 0x20) != 0 )
  {
    return guard_dispatch_icall_no_overrides(v4);
  }
  return result;
}
