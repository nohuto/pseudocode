/*
 * XREFs of ZwGetNlsSectionPtr
 * Callers:
 *     DifZwGetNlsSectionPtrWrapper
 *     RtlpGetNormalization
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetNlsSectionPtr(
        ULONG SectionType,
        ULONG SectionData,
        PVOID ContextData,
        PVOID *SectionPointer,
        PULONG SectionSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
