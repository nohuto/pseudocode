/*
 * XREFs of ZwQueryTimerResolution
 * Callers:
 *     DifZwQueryTimerResolutionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryTimerResolution(PULONG MaximumTime, PULONG MinimumTime, PULONG CurrentTime)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
