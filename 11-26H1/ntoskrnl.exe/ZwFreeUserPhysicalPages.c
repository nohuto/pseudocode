/*
 * XREFs of ZwFreeUserPhysicalPages
 * Callers:
 *     DifZwFreeUserPhysicalPagesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFreeUserPhysicalPages(HANDLE ProcessHandle, PULONG_PTR NumberOfPages, PULONG_PTR UserPfnArray)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
