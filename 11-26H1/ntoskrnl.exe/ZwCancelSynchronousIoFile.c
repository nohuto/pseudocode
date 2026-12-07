/*
 * XREFs of ZwCancelSynchronousIoFile
 * Callers:
 *     DifZwCancelSynchronousIoFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCancelSynchronousIoFile(
        HANDLE ThreadHandle,
        PIO_STATUS_BLOCK IoRequestToCancel,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
