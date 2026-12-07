/*
 * XREFs of ZwProtectVirtualMemory
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfpSnapDllImports
 *     LdrInitSecurityCookie
 *     LdrpCfgProcessLoadConfig
 *     LdrpChangeMrdataProtection
 *     LdrpCorFixupImage
 *     LdrpDoPostSnapWork
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpSetProtection
 *     LdrpWriteBackProtectedDelayLoad
 *     RtlpFreeNTHeapInternal
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpHpHeapProtect
 *     RtlpHpLargeAllocationProtect
 *     RtlpHpPgCleanupDelayFreedAllocation
 *     RtlpHpPgContextFree
 *     RtlpHpSegProtect
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 *     RtlpProtectBlock
 *     RtlpProtectHeap
 *     RtlResetStackOverflow
 * Callees:
 *     <none>
 */

NTSTATUS ZwProtectVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG NewProtection,
        PULONG OldProtection)
{
  NTSTATUS result; // eax

  result = 80;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
