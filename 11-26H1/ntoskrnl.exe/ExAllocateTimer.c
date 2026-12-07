/*
 * XREFs of ExAllocateTimer
 * Callers:
 *     ?ExpLookasideMgrStart@@YAJPEAU_EXP_LOOKASIDE_MGR@@@Z
 *     CmFcManagerStartRuntimePhase
 *     CreateTlgAggregateSession
 *     DifExAllocateTimerWrapper
 *     EtwpUpdatePeriodicCaptureState
 *     ExpHeapInitPhase1
 *     HalpPmuArbiterStartPeriodicTimer
 *     sub_140C95040
 *     WdipSemStartTimeoutCheck
 *     WdtpAllocateTimer
 * Callees:
 *     ExAllocateTimerInternal2
 */

PEX_TIMER ExAllocateTimer(PEXT_CALLBACK Callback, PVOID CallbackContext, ULONG Attributes)
{
  if ( (Attributes & 2) != 0 )
  {
    KeBugCheckEx(0xC7u, 9uLL, 0LL, Attributes, 0LL);
  }
  return (PEX_TIMER)ExAllocateTimerInternal2((__int64)Callback, (__int64)CallbackContext, 0LL, Attributes);
}
