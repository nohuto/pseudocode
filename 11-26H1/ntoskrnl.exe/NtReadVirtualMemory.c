/*
 * XREFs of NtReadVirtualMemory
 * Callers:
 *     DifNtReadVirtualMemoryWrapper
 * Callees:
 *     MiReadWriteVirtualMemory
 */

NTSTATUS NtReadVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead)
{
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  LODWORD(v7) = 0;
  LODWORD(v6) = 16;
  return MiReadWriteVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (unsigned __int64)BaseAddress,
           (unsigned __int64)Buffer,
           NumberOfBytesToRead,
           (__int64 *)NumberOfBytesRead,
           v6,
           v7);
}
