/*
 * XREFs of ZwAlertResumeThread
 * Callers:
 *     DifZwAlertResumeThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlertResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
