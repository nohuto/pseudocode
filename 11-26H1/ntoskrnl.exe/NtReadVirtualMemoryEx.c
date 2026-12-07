/*
 * XREFs of NtReadVirtualMemoryEx
 * Callers:
 *     <none>
 * Callees:
 *     MiReadWriteVirtualMemory
 */

NTSTATUS NtReadVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead,
        ULONG Flags)
{
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  LODWORD(v8) = Flags;
  LODWORD(v7) = 16;
  return MiReadWriteVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (unsigned __int64)BaseAddress,
           (unsigned __int64)Buffer,
           NumberOfBytesToRead,
           (__int64 *)NumberOfBytesRead,
           v7,
           v8);
}
