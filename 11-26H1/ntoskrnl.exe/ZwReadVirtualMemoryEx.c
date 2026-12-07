/*
 * XREFs of ZwReadVirtualMemoryEx
 * Callers:
 *     DifZwReadVirtualMemoryExWrapper
 *     MmCopyMemory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReadVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead,
        ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
