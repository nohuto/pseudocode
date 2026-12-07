/*
 * XREFs of HalpTimerClockInterruptStub
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 */

char HalpTimerClockInterruptStub()
{
  __int64 InternalData; // rax

  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  ++*(_DWORD *)(HalpClockTimer + 64);
  return 1;
}
