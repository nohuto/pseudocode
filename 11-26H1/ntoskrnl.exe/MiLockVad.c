/*
 * XREFs of MiLockVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateNewSubAllocatedRegion
 *     MiApplyImageHotPatchRequest
 *     MiCanDeleteEnclave
 *     MiCoalescePlaceholderAllocations
 *     MiCommitFileBackedSection
 *     MiCommitInitialVadMetadataBits
 *     MiDeleteEmptyPageTables
 *     MiDeleteInsertedCloneVads
 *     MiDeleteVadHotPatchState
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFindPlaceholderVadToReplace
 *     MiHandleInsertedImageVad
 *     MiInitializeVsmEnclave
 *     MiInsertViewOfPhysicalSection
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMapImageScpCfgPages
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfPhysicalSection
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemoryInsertVad
 *     MiResetVirtualMemory
 *     MiTerminateEnclave
 *     MiWaitForVadDeletion
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

int __fastcall MiLockVad(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rsi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rdi
  int result; // eax

  --*(_WORD *)(a1 + 486);
  v3 = (unsigned __int64 *)(a2 + 40);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 40), 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  result = *(_DWORD *)(a1 + 1448) | 0x80;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
