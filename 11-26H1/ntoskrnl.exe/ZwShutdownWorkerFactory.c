/*
 * XREFs of ZwShutdownWorkerFactory
 * Callers:
 *     DifZwShutdownWorkerFactoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwShutdownWorkerFactory(HANDLE WorkerFactoryHandle, volatile LONG *PendingWorkerCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
