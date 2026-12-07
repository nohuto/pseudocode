/*
 * XREFs of ZwCommitComplete
 * Callers:
 *     DifZwCommitCompleteWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCommitComplete(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
