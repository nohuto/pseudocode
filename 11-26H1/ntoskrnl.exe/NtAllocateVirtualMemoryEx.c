/*
 * XREFs of NtAllocateVirtualMemoryEx
 * Callers:
 *     DifNtAllocateVirtualMemoryExWrapper
 * Callees:
 *     MmAllocateVirtualMemory
 */

NTSTATUS NtAllocateVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG PageProtection,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  return MmAllocateVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (__int64 *)BaseAddress,
           (__int64 *)RegionSize,
           AllocationType,
           PageProtection,
           (unsigned __int64 *)ExtendedParameters,
           ExtendedParameterCount,
           KeGetCurrentThread()->PreviousMode,
           0,
           0,
           0LL);
}
