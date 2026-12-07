/*
 * XREFs of ZwSetIoCompletionEx
 * Callers:
 *     DifZwSetIoCompletionExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetIoCompletionEx(
        HANDLE IoCompletionHandle,
        HANDLE IoCompletionPacketHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
