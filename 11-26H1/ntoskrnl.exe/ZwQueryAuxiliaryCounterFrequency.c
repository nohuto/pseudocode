/*
 * XREFs of ZwQueryAuxiliaryCounterFrequency
 * Callers:
 *     DifZwQueryAuxiliaryCounterFrequencyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
