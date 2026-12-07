/*
 * XREFs of ZwAlpcDeleteSectionView
 * Callers:
 *     DifZwAlpcDeleteSectionViewWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDeleteSectionView(HANDLE PortHandle, ULONG Flags, PVOID ViewBase)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
