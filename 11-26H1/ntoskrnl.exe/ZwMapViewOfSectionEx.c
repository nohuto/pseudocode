/*
 * XREFs of ZwMapViewOfSectionEx
 * Callers:
 *     DifZwMapViewOfSectionExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMapViewOfSectionEx(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
