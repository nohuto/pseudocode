/*
 * XREFs of ZwCreateJobSet
 * Callers:
 *     DifZwCreateJobSetWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateJobSet(ULONG NumJob, PJOB_SET_ARRAY UserJobSet, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
