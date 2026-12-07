/*
 * XREFs of ZwMapUserPhysicalPages
 * Callers:
 *     DifZwMapUserPhysicalPagesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMapUserPhysicalPages(PVOID VirtualAddress, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
