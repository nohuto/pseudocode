/*
 * XREFs of ZwAllocateUserPhysicalPages
 * Callers:
 *     DifZwAllocateUserPhysicalPagesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateUserPhysicalPages(HANDLE ProcessHandle, PSIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
