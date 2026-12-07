/*
 * XREFs of ZwSetSystemTime
 * Callers:
 *     DifZwSetSystemTimeWrapper
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     Phase1InitializationDiscard
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER PreviousTime)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
