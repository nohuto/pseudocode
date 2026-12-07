/*
 * XREFs of PfResourceExclusiveAcquire
 * Callers:
 *     PfSnCheckActionsNeeded
 *     PfSnPrefetchCacheEntryUpdate
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall PfResourceExclusiveAcquire(_ERESOURCE *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(a1, 1u);
}
