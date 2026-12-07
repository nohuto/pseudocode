/*
 * XREFs of ZwQueryIoCompletion
 * Callers:
 *     DifZwQueryIoCompletionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryIoCompletion(
        HANDLE IoCompletionHandle,
        IO_COMPLETION_INFORMATION_CLASS IoCompletionInformationClass,
        PVOID IoCompletionInformation,
        ULONG IoCompletionInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
