/*
 * XREFs of ZwExtendSection
 * Callers:
 *     CmSiExtendSection
 *     DifZwExtendSectionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwExtendSection(HANDLE SectionHandle, PLARGE_INTEGER NewSectionSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
