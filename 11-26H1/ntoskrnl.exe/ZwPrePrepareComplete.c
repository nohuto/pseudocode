/*
 * XREFs of ZwPrePrepareComplete
 * Callers:
 *     DifZwPrePrepareCompleteWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwPrePrepareComplete(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
