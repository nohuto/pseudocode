/*
 * XREFs of ZwSetTimerEx
 * Callers:
 *     DifZwSetTimerExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetTimerEx(
        HANDLE TimerHandle,
        TIMER_SET_INFORMATION_CLASS TimerSetInformationClass,
        PVOID TimerSetInformation,
        ULONG TimerSetInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
