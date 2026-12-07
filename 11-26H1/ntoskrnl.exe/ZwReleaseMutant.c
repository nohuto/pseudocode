/*
 * XREFs of ZwReleaseMutant
 * Callers:
 *     BiReleaseBcdSyncMutant
 *     DifZwReleaseMutantWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReleaseMutant(HANDLE MutantHandle, PLONG PreviousCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
