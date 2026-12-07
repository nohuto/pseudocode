/*
 * XREFs of HalpTimerHypervisorInterruptStub
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 */

char HalpTimerHypervisorInterruptStub()
{
  __int64 InternalData; // rax

  InternalData = HalpTimerGetInternalData(HalpHypervisorHpet);
  guard_dispatch_icall_no_overrides(InternalData);
  ++*(_DWORD *)(HalpHypervisorHpet + 64);
  return 1;
}
