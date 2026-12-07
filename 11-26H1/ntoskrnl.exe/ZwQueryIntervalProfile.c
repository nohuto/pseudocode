/*
 * XREFs of ZwQueryIntervalProfile
 * Callers:
 *     DifZwQueryIntervalProfileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryIntervalProfile(KPROFILE_SOURCE ProfileSource, PULONG Interval)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
