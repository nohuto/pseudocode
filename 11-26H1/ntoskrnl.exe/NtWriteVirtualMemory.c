/*
 * XREFs of NtWriteVirtualMemory
 * Callers:
 *     DifNtWriteVirtualMemoryWrapper
 * Callees:
 *     MiReadWriteVirtualMemory
 */

NTSTATUS NtWriteVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToWrite,
        PSIZE_T NumberOfBytesWritten)
{
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  LODWORD(v7) = 0;
  LODWORD(v6) = 32;
  return MiReadWriteVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (unsigned __int64)BaseAddress,
           (unsigned __int64)Buffer,
           NumberOfBytesToWrite,
           (__int64 *)NumberOfBytesWritten,
           v6,
           v7);
}
