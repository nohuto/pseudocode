/*
 * XREFs of MiStartingOffset
 * Callers:
 *     MiAdvanceVadView
 *     MiAllocateFileExtents
 *     MiCfgMarkValidEntries
 *     MiCommitFileBackedSection
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiEmptyPageAccessLog
 *     MiFaultGetFileExtents
 *     MiFillMapFileInfo
 *     MiFinishMdlForMappedFileFault
 *     MiGatherMappedPages
 *     MiInitializeCachedExtentWalker
 *     MiInitializeImageProtos
 *     MiLocateCachedExtent
 *     MiLogPageAccess
 *     MiMakeModifiedSystemCachePteValid
 *     MiPfAllocateMdls
 *     MiPfConvertFileOffsetToProto
 *     MiPfPrepareSequentialReadList
 *     MiReadyFlushMdlToWrite
 *     MiTrimSection
 *     MiTrimViewLockProcessPte
 *     MiViewMayContainPage
 *     MiWalkEntireSubsection
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLocateSessionProtosInSubsection
 */

unsigned __int64 __fastcall MiStartingOffset(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned __int64 v6; // rbx
  int v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // r14
  __int64 SessionProtosInSubsection; // rbp

  v3 = *(_QWORD *)a1;
  v6 = a2;
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 56LL);
  v8 = *(_QWORD *)(a1 + 8);
  if ( (v7 & 0x20) != 0 )
  {
    if ( a2 < v8 || (a2 = v8 + 8LL * *(unsigned int *)(a1 + 44), v6 >= a2) )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
      SessionProtosInSubsection = MiLocateSessionProtosInSubsection(a1, a3);
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      return (((v6 - *(_QWORD *)(SessionProtosInSubsection + 72)) << 9) & 0xFFFFFFFFFFFFF000uLL)
           + ((unsigned __int64)*(unsigned int *)(a1 + 36) << 9);
    }
    else
    {
      return (((v6 - v8) << 9) & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)*(unsigned int *)(a1 + 36) << 9);
    }
  }
  else
  {
    if ( v8 )
    {
      v9 = (__int64)(a2 - v8) >> 3 << 12;
    }
    else
    {
      v9 = 0LL;
    }
    return v9 + ((*(unsigned int *)(a1 + 36) | ((unsigned __int64)(*(_DWORD *)(a1 + 32) & 0xFFC0) << 26)) << 12);
  }
}
