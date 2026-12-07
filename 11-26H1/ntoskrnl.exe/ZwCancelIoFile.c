/*
 * XREFs of ZwCancelIoFile
 * Callers:
 *     DifZwCancelIoFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCancelIoFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
