/*
 * XREFs of HalpInterruptLocalErrorService
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 */

char HalpInterruptLocalErrorService()
{
  unsigned __int8 v0; // r14
  int v1; // ebp
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rsi

  v0 = HalpAcquireHighLevelLock(&HalpInterruptLocalUnitErrorLock);
  v1 = 0;
  v2 = HalpInterruptLocalUnitErrorCount++ & 0x7F;
  v3 = *(_QWORD *)(HalpInterruptController + 64);
  v4 = *(_QWORD *)(HalpInterruptController + 16);
  if ( *(_QWORD *)(HalpInterruptController + 56) )
  {
    v1 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
  }
  if ( v3 )
  {
    guard_dispatch_icall_no_overrides(v4);
  }
  HalpInterruptLocalUnitErrorLog[v2] = v1;
  HalpInterruptLocalUnitErrorLogProcessor[v2] = KeGetPcr()->Prcb.Number;
  HalpReleaseHighLevelLock(&HalpInterruptLocalUnitErrorLock, v0);
  return 1;
}
