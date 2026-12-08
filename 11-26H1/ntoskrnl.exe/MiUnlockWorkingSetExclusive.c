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

void __fastcall MiUnlockWorkingSetExclusive(_MMSUPPORT_FULL *a1, KIRQL a2)
{
  unsigned int EntireFlags; // ebx
  _MMSUPPORT_SHARED *p_Shared; // r14
  int v6; // r15d
  LONG *WorkingSetLockArray; // r14
  __int64 i; // rbp
  _KPROCESS *Process; // rbx
  _SLIST_HEADER *ActiveProcessors; // rcx
  __int64 v11; // rdx

  EntireFlags = a1->Instance.Flags.EntireFlags;
  p_Shared = (_MMSUPPORT_SHARED *)&qword_140E37BC0;
  if ( (EntireFlags & 0xF) != 1 )
  {
    p_Shared = &a1->Shared;
  }
  v6 = *(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x400000;
  MiCheckProcessShadow((__int64)a1, 2);
  WorkingSetLockArray = (LONG *)p_Shared->WorkingSetLockArray;
  for ( i = 1LL; i != 4; ++i )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&WorkingSetLockArray[16 * i]);
  }
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(WorkingSetLockArray);
  }
  else
  {
    ExReleaseSpinLockExclusive(WorkingSetLockArray, a2);
  }
  if ( (EntireFlags & 0xF) == 0 )
  {
    if ( a1->Instance.VmWorkingSetList )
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
  if ( !v6 && (unsigned __int16)a1->Instance.InterlockedFlags )
  {
    if ( a2 == 17 )
    {
      MiLockWorkingSetSharedAtDpc((__int64)a1);
    }
    else
    {
      MiLockWorkingSetShared((_KPROCESS *)a1);
    }
    LOBYTE(v11) = a2;
    MiUnlockWorkingSetShared((__int64)a1, v11);
  }
}
