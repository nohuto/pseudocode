/*
 * XREFs of ZwAlertThreadByThreadIdEx
 * Callers:
 *     DifZwAlertThreadByThreadIdExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlertThreadByThreadIdEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
