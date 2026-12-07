/*
 * XREFs of ZwRemoveIoCompletionEx
 * Callers:
 *     DifZwRemoveIoCompletionExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRemoveIoCompletionEx(
        HANDLE IoCompletionHandle,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        ULONG Count,
        PULONG NumEntriesRemoved,
        PLARGE_INTEGER Timeout,
        BOOLEAN Alertable)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
