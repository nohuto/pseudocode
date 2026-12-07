/*
 * XREFs of ZwAcquireCrossVmMutant
 * Callers:
 *     DifZwAcquireCrossVmMutantWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAcquireCrossVmMutant(HANDLE CrossVmMutant, PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
