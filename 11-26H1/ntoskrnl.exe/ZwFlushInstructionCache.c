/*
 * XREFs of ZwFlushInstructionCache
 * Callers:
 *     DifZwFlushInstructionCacheWrapper
 *     sub_140881344
 *     sub_140A220D0
 *     sub_140A25494
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushInstructionCache(HANDLE ProcessHandle, PVOID BaseAddress, SIZE_T RegionSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
