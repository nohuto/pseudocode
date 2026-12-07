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

__int64 __fastcall MiLockWorkingSetExclusive(__int64 a1)
{
  int **v1; // rax
  int *v2; // r14
  unsigned __int8 CurrentIrql; // bp
  unsigned int v4; // ebx
  int i; // edx
  __int64 j; // rdi
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // esi
  volatile signed __int32 k; // edx

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v1 = (int **)&qword_140E37BC0;
  }
  else
  {
    v1 = (int **)(a1 + 192);
  }
  v2 = *v1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = 0;
    if ( _interlockedbittestandset(v2, 0x1Fu) )
    {
      v4 = ExpWaitForSpinLockExclusiveAndAcquire(v2, CurrentIrql);
    }
    for ( i = *v2; (*v2 & 0xBFFFFFFF) != 0x80000000; i = *v2 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v2, 0x40000000u);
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
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, CurrentIrql);
  }
  for ( j = 1LL; j != 4; ++j )
  {
    v7 = &v2[16 * j];
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v8 = 0;
      if ( _interlockedbittestandset(v7, 0x1Fu) )
      {
        v8 = ExpWaitForSpinLockExclusiveAndAcquire(&v2[16 * j], 0xFFu);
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
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&v2[16 * j], 0xFFu);
    }
  }
  return CurrentIrql;
}
