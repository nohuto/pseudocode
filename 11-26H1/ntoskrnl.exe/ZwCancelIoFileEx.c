/*
 * XREFs of ZwCancelIoFileEx
 * Callers:
 *     DifZwCancelIoFileExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCancelIoFileEx(HANDLE FileHandle, PIO_STATUS_BLOCK IoRequestToCancel, PIO_STATUS_BLOCK IoStatusBlock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
