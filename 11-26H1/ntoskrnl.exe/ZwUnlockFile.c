/*
 * XREFs of ZwUnlockFile
 * Callers:
 *     DifZwUnlockFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwUnlockFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
