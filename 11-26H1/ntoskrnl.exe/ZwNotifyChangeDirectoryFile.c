/*
 * XREFs of ZwNotifyChangeDirectoryFile
 * Callers:
 *     DifZwNotifyChangeDirectoryFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwNotifyChangeDirectoryFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        ULONG CompletionFilter,
        BOOLEAN WatchTree)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
