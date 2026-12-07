/*
 * XREFs of ZwGetContextThread
 * Callers:
 *     DifZwGetContextThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetContextThread(HANDLE ThreadHandle, PCONTEXT ThreadContext)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
