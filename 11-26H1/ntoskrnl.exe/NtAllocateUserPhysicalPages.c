/*
 * XREFs of NtAllocateUserPhysicalPages
 * Callers:
 *     DifNtAllocateUserPhysicalPagesWrapper
 * Callees:
 *     MiAllocateUserPhysicalPages
 */

NTSTATUS NtAllocateUserPhysicalPages(HANDLE ProcessHandle, PSIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  return MiAllocateUserPhysicalPages(ProcessHandle, NumberOfPages, UserPfnArray, 0LL, 0);
}
