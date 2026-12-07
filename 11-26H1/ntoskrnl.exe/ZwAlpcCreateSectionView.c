/*
 * XREFs of ZwAlpcCreateSectionView
 * Callers:
 *     CmFcpCreateAlpcSectionView
 *     DifZwAlpcCreateSectionViewWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreateSectionView(HANDLE PortHandle, ULONG Flags, PALPC_DATA_VIEW_ATTR ViewAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
