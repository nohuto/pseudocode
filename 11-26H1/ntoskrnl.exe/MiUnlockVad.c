/*
 * XREFs of MiUnlockVad
 * Callers:
 *     MiAllocateNewSubAllocatedRegion
 *     MiApplyImageHotPatchRequest
 *     MiCanDeleteEnclave
 *     MiCoalescePlaceholderAllocations
 *     MiCommitFileBackedSection
 *     MiDataVadErrorCleanup
 *     MiDeleteEmptyPageTables
 *     MiDeleteVadHotPatchState
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFindPlaceholderVadToReplace
 *     MiHandleInsertedDataVad
 *     MiHandleInsertedImageVad
 *     MiInitializeVsmEnclave
 *     MiInsertViewOfPhysicalSection
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockAddressSpaceToo
 *     MiLockUnlockVmCleanup
 *     MiMapImageScpCfgPages
 *     MiMapViewOfPhysicalSection
 *     MiObtainReferencedVadEx
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiResetVirtualMemory
 *     MiTerminateEnclave
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVadRange
 *     MiWaitForVadDeletion
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiUnlockVad(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  __int64 result; // rax

  v2 = a2 + 40;
  *(_DWORD *)(a1 + 1448) &= ~0x80u;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 40));
  }
  result = KeAbPostRelease(v2);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    return KiCheckForKernelApcDelivery();
  }
  return result;
}
