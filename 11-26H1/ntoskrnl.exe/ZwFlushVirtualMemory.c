/*
 * XREFs of ZwFlushVirtualMemory
 * Callers:
 *     DifZwFlushVirtualMemoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFlushVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        PIO_STATUS_BLOCK IoStatus)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
