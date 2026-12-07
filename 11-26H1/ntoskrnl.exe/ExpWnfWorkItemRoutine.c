/*
 * XREFs of ExpWnfWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExpWnfDispatchKernelSubscription
 *     KeLeaveCriticalRegionThread
 */

_QWORD *ExpWnfWorkItemRoutine()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _InterlockedAnd((volatile signed __int32 *)(ExpWnfDispatcher + 40), 0xFFFFFFFD);
  ExpWnfDispatchKernelSubscription();
  while ( _InterlockedCompareExchange((volatile signed __int32 *)(ExpWnfDispatcher + 40), 0, 1) != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(ExpWnfDispatcher + 40), 0xFFFFFFFD);
    ExpWnfDispatchKernelSubscription();
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
