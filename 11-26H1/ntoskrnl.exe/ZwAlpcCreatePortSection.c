/*
 * XREFs of ZwAlpcCreatePortSection
 * Callers:
 *     CmFcpCreateAlpcSectionView
 *     DifZwAlpcCreatePortSectionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreatePortSection(
        HANDLE PortHandle,
        ULONG Flags,
        HANDLE SectionHandle,
        SIZE_T SectionSize,
        PALPC_HANDLE AlpcSectionHandle,
        PSIZE_T ActualSectionSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
