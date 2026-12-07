/*
 * XREFs of NtAllocateUserPhysicalPagesEx
 * Callers:
 *     DifNtAllocateUserPhysicalPagesExWrapper
 * Callees:
 *     MiAllocateUserPhysicalPages
 */

NTSTATUS NtAllocateUserPhysicalPagesEx(
        HANDLE ProcessHandle,
        PULONG_PTR NumberOfPages,
        PULONG_PTR UserPfnArray,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  return MiAllocateUserPhysicalPages(
           ProcessHandle,
           NumberOfPages,
           UserPfnArray,
           (unsigned __int64 *)ExtendedParameters,
           ExtendedParameterCount);
}
