/*
 * XREFs of ZwUmsThreadYield
 * Callers:
 *     DifZwUmsThreadYieldWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUmsThreadYield(PVOID SchedulerParam)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
