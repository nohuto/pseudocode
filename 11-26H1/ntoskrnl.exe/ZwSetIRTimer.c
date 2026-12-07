/*
 * XREFs of ZwSetIRTimer
 * Callers:
 *     DifZwSetIRTimerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetIRTimer(HANDLE TimerHandle, PLARGE_INTEGER DueTime)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
