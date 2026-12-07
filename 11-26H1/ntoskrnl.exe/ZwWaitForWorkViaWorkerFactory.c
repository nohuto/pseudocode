/*
 * XREFs of ZwWaitForWorkViaWorkerFactory
 * Callers:
 *     DifZwWaitForWorkViaWorkerFactoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForWorkViaWorkerFactory(HANDLE WorkerFactoryHandle, PFILE_IO_COMPLETION_INFORMATION MiniPacket)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
