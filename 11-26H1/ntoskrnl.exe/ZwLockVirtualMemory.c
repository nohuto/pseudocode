/*
 * XREFs of ZwLockVirtualMemory
 * Callers:
 *     CmSiLockViewOfSection
 *     DifZwLockVirtualMemoryWrapper
 *     SmKmVirtualLockCtxLockMemory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
