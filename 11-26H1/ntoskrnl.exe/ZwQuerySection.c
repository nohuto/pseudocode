/*
 * XREFs of ZwQuerySection
 * Callers:
 *     CmSiGetSectionLength
 *     DifZwQuerySectionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySection(
        HANDLE SectionHandle,
        SECTION_INFORMATION_CLASS SectionInformationClass,
        PVOID SectionInformation,
        SIZE_T SectionInformationLength,
        PSIZE_T ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
