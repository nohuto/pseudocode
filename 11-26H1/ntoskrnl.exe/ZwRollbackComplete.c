/*
 * XREFs of ZwRollbackComplete
 * Callers:
 *     DifZwRollbackCompleteWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRollbackComplete(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
