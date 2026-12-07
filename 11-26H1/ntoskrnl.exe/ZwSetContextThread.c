/*
 * XREFs of ZwSetContextThread
 * Callers:
 *     DifZwSetContextThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetContextThread(HANDLE ThreadHandle, PCONTEXT ThreadContext)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
