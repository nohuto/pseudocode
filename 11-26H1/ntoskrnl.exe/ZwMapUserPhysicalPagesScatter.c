/*
 * XREFs of ZwMapUserPhysicalPagesScatter
 * Callers:
 *     DifZwMapUserPhysicalPagesScatterWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMapUserPhysicalPagesScatter(PVOID *VirtualAddresses, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
