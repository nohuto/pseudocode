/*
 * XREFs of ZwSetTimerResolution
 * Callers:
 *     DifZwSetTimerResolutionWrapper
 *     ExCleanTimerResolutionRequest
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetTimerResolution(ULONG DesiredTime, BOOLEAN SetResolution, PULONG ActualTime)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
