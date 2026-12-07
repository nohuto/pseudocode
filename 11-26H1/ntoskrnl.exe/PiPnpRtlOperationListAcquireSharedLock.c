/*
 * XREFs of PiPnpRtlOperationListAcquireSharedLock
 * Callers:
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     ExAcquireResourceSharedLite
 */

BOOLEAN PiPnpRtlOperationListAcquireSharedLock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceSharedLite(&PiPnpRtlActiveOperationsLock, 1u);
}
