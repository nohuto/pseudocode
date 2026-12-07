/*
 * XREFs of MiUnlockWorkingSetExclusive
 * Callers:
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiCleanWorkingSet
 *     MiClearCloneParentForkInProgress
 *     MiClearCommitReleaseState
 *     MiCloneCaptureVadCommit
 *     MiCommitVadEmptyPacket
 *     MiCommitVadFillPageTables
 *     MiDecommitPagesTail
 *     MiDeleteProcessShadow
 *     MiDeleteRotateAndStopFaults
 *     MiDeleteVaTail
 *     MiEmptyWorkingSetConverge
 *     MiEnforceWorkingSetLimit
 *     MiFastTrimWorkingSet
 *     MiFinishHoldingDirtyFaults
 *     MiFreedUnusedPfnPagesDpc
 *     MiGetNextPageTablePte
 *     MiLockWorkingSetForLargeMapping
 *     MiMakeSystemAddressValid
 *     MiMapUserLargePages
 *     MiMapWithLargePages
 *     MiPerformVadSplitting
 *     MiQueryVpabAccessedState
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseWalkLocks
 *     MiRotateComplete
 *     MiSetCloneParentForkInProgress
 *     MiSoftFaultMappedView
 *     MiUnlockFaultWorkingSet
 *     MiUnlockSystemVa
 *     MiUserFault
 *     MmAdjustWorkingSetSizeEx
 *     MmEnableProcessSvm
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 *     MmStealTopLevelPage
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FirstEntrySList
 *     MiCheckProcessShadow
 *     MiDeleteDeferredCloneDescriptors
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiUnlockWorkingSetExclusive(__int64 a1, KIRQL a2)
{
  int v2; // ebx
  LONG **v3; // r14
  int v6; // r15d
  LONG *v7; // r14
  __int64 i; // rbp
  _KPROCESS *Process; // rbx
  _SLIST_HEADER *ActiveProcessors; // rcx
  __int64 v11; // rdx

  v2 = *(_DWORD *)(a1 + 184);
  v3 = (LONG **)&qword_140E37BC0;
  if ( (v2 & 0xF) != 1 )
  {
    v3 = (LONG **)(a1 + 192);
  }
  v6 = *(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x400000;
  MiCheckProcessShadow(a1, 2LL);
  v7 = *v3;
  for ( i = 1LL; i != 4; ++i )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&v7[16 * i]);
  }
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, a2);
  }
  if ( (v2 & 0xF) == 0 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      ActiveProcessors = (_SLIST_HEADER *)Process[2].ActiveProcessors;
      if ( ActiveProcessors != (_SLIST_HEADER *)-896LL )
      {
        if ( FirstEntrySList(ActiveProcessors + 76) )
        {
          MiDeleteDeferredCloneDescriptors((ULONG_PTR)Process);
        }
      }
    }
  }
  if ( !v6 && (unsigned __int16)*(_DWORD *)(a1 + 188) )
  {
    if ( a2 == 17 )
    {
      MiLockWorkingSetSharedAtDpc(a1);
    }
    else
    {
      MiLockWorkingSetShared(a1);
    }
    LOBYTE(v11) = a2;
    MiUnlockWorkingSetShared(a1, v11);
  }
}
