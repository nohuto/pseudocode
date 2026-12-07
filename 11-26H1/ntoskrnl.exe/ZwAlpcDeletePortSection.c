/*
 * XREFs of ZwAlpcDeletePortSection
 * Callers:
 *     CmFcpCreateAlpcSectionView
 *     CmFcpSendFeatureUsageReportAlpcMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDeletePortSection(HANDLE PortHandle, ULONG Flags, ALPC_HANDLE SectionHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
