/*
 * XREFs of ZwQuerySystemTime
 * Callers:
 *     DifZwQuerySystemTimeWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemTime(PLARGE_INTEGER SystemTime)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
