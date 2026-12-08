/*
 * XREFs of MiLockWorkingSetExclusive
 * Callers:
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiCheckHoldFaultForHotPatch
 *     MiCleanWorkingSet
 *     MiClearCloneParentForkInProgress
 *     MiClearCommitReleaseState
 *     MiCloneCaptureVadCommit
 *     MiDeleteProcessShadow
 *     MiDeleteRotateAndStopFaults
 *     MiEmptyWorkingSetConverge
 *     MiEnforceWorkingSetLimit
 *     MiFastTrimWorkingSet
 *     MiFinishHardFault
 *     MiFinishHoldingDirtyFaults
 *     MiGetPageWalkLocks
 *     MiInPagePageTable
 *     MiLockStealUserVm
 *     MiLockWorkingSetForLargeMapping
 *     MiMakeSystemAddressValid
 *     MiMapWithLargePages
 *     MiPerformVadSplitting
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiRelockFaultState
 *     MiRotateComplete
 *     MiSetCloneParentForkInProgress
 *     MiSynchronizeSystemVa
 *     MiTradeForPageTablePage
 *     MiUserFault
 *     MiWalkPageTablesRecursively
 *     MmAdjustWorkingSetSizeEx
 *     MmEnableProcessSvm
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockWorkingSetExclusive(_MMSUPPORT_FULL *a1)
{
  _MMSUPPORT_SHARED *p_Shared; // rax
  int *WorkingSetLockArray; // r14
  unsigned __int8 CurrentIrql; // bp
  unsigned int v4; // ebx
  int i; // edx
  __int64 j; // rdi
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // esi
  volatile signed __int32 k; // edx

  if ( (a1->Instance.Flags.EntireFlags & 0xF) == 1 )
  {
    p_Shared = (_MMSUPPORT_SHARED *)&qword_140E37BC0;
  }
  else
  {
    p_Shared = &a1->Shared;
  }
  WorkingSetLockArray = (int *)p_Shared->WorkingSetLockArray;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = 0;
    if ( _interlockedbittestandset(WorkingSetLockArray, 0x1Fu) )
    {
      v4 = ExpWaitForSpinLockExclusiveAndAcquire(WorkingSetLockArray, CurrentIrql);
    }
    for ( i = *WorkingSetLockArray; (*WorkingSetLockArray & 0xBFFFFFFF) != 0x80000000; i = *WorkingSetLockArray )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(WorkingSetLockArray, 0x40000000u);
      }
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(WorkingSetLockArray, CurrentIrql);
  }
  for ( j = 1LL; j != 4; ++j )
  {
    v7 = &WorkingSetLockArray[16 * j];
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v8 = 0;
      if ( _interlockedbittestandset(v7, 0x1Fu) )
      {
        v8 = ExpWaitForSpinLockExclusiveAndAcquire(&WorkingSetLockArray[16 * j], 0xFFu);
      }
      for ( k = *v7; (*v7 & 0xBFFFFFFF) != 0x80000000; k = *v7 )
      {
        if ( (k & 0x40000000) == 0 )
        {
          _InterlockedOr(v7, 0x40000000u);
        }
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&WorkingSetLockArray[16 * j], 0xFFu);
    }
  }
  return CurrentIrql;
}
