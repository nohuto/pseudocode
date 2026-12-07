/*
 * XREFs of ZwPrepareComplete
 * Callers:
 *     DifZwPrepareCompleteWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwPrepareComplete(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
