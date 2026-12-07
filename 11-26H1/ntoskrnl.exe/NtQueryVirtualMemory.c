/*
 * XREFs of NtQueryVirtualMemory
 * Callers:
 *     DifNtQueryVirtualMemoryWrapper
 * Callees:
 *     MmQueryVirtualMemory
 */

NTSTATUS __stdcall NtQueryVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        MEMORY_INFORMATION_CLASS MemoryInformationClass,
        PVOID MemoryInformation,
        SIZE_T MemoryInformationLength,
        PSIZE_T ReturnLength)
{
  return MmQueryVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (unsigned __int64)BaseAddress,
           MemoryInformationClass,
           MemoryInformation,
           MemoryInformationLength,
           (__int64 *)ReturnLength,
           2);
}
