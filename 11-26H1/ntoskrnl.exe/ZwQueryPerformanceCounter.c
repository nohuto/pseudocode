/*
 * XREFs of ZwQueryPerformanceCounter
 * Callers:
 *     DifZwQueryPerformanceCounterWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryPerformanceCounter(PLARGE_INTEGER PerformanceCounter, PLARGE_INTEGER PerformanceFrequency)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
