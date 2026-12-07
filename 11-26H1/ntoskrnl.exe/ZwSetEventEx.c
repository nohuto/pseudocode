/*
 * XREFs of ZwSetEventEx
 * Callers:
 *     DifZwSetEventExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetEventEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
