/*
 * XREFs of ZwUnlockVirtualMemory
 * Callers:
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     CmSiUnlockViewOfSection
 *     DifZwUnlockVirtualMemoryWrapper
 *     SmKmStoreHelperCommandProcess
 *     VmColdPagesHint
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnlockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
