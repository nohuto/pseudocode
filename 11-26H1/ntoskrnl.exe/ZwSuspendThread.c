/*
 * XREFs of ZwSuspendThread
 * Callers:
 *     DifZwSuspendThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSuspendThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
