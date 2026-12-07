/*
 * XREFs of ZwFlushBuffersFileEx
 * Callers:
 *     DifZwFlushBuffersFileExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushBuffersFileEx(
        HANDLE FileHandle,
        ULONG Flags,
        PVOID Parameters,
        ULONG ParametersSize,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
