/*
 * XREFs of ZwRemoveIoCompletion
 * Callers:
 *     DifZwRemoveIoCompletionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRemoveIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID *KeyContext,
        PVOID *ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
