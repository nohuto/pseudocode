/*
 * XREFs of ZwSetIoCompletion
 * Callers:
 *     DifZwSetIoCompletionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
