/*
 * XREFs of ZwQueryTimer
 * Callers:
 *     DifZwQueryTimerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryTimer(
        HANDLE TimerHandle,
        TIMER_INFORMATION_CLASS TimerInformationClass,
        PVOID TimerInformation,
        ULONG TimerInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
