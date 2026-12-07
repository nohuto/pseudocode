/*
 * XREFs of ZwQueryMutant
 * Callers:
 *     DifZwQueryMutantWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryMutant(
        HANDLE MutantHandle,
        MUTANT_INFORMATION_CLASS MutantInformationClass,
        PVOID MutantInformation,
        ULONG MutantInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
