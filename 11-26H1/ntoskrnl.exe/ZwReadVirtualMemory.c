/*
 * XREFs of ZwReadVirtualMemory
 * Callers:
 *     DifZwReadVirtualMemoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReadVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
