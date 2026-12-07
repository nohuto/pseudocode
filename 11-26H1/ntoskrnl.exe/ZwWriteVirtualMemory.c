/*
 * XREFs of ZwWriteVirtualMemory
 * Callers:
 *     DifZwWriteVirtualMemoryWrapper
 *     SepAdtCopyToLsaSharedMemory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWriteVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToWrite,
        PSIZE_T NumberOfBytesWritten)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
