/*
 * XREFs of ZwWaitForAlertByThreadId
 * Callers:
 *     DifZwWaitForAlertByThreadIdWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForAlertByThreadId(PVOID Address, PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
