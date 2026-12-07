/*
 * XREFs of ZwCancelTimer
 * Callers:
 *     DifZwCancelTimerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCancelTimer(HANDLE TimerHandle, PBOOLEAN CurrentState)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
