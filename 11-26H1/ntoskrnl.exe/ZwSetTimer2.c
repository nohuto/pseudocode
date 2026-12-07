/*
 * XREFs of ZwSetTimer2
 * Callers:
 *     DifZwSetTimer2Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetTimer2(HANDLE TimerHandle, PLARGE_INTEGER DueTime, PLARGE_INTEGER Period, PT2_SET_PARAMETERS Parameters)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
