/*
 * XREFs of ExpWaitForSpinLockSharedAndAcquire
 * Callers:
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpAddTagForBigPages
 *     ExpRemoveTagForBigPages
 *     ExpStampBigPoolEntry
 *     ExReferenceCallBackBlock
 *     KeQueryAffinityProcess
 *     KeQueryBasePriorityThread
 *     KiAcquireProcessLockShared
 *     KiActivateWaiterQueueWithNoLocks
 *     KiSelectCandidateProcessor
 *     MiAcquireCachedPageLocks
 *     MiAcquirePageListLock
 *     MiAcquirePageListSynchronization
 *     MiAddWorkingSetEntries
 *     MiArePagefileContentsCorrupted
 *     MiChangePageAttribute
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiEndingOffsetWithLock
 *     MiFindLastSubsection
 *     MiLocateSubsectionNode
 *     MiLockPageListAndLastPage
 *     MiLockVadTree
 *     MiLockWorkingSetCoreShared
 *     MiLockWorkingSetShared
 *     MiMakeHyperRangeAccessible
 *     MiObtainReferencedVadEx
 *     MiProtoFaultApplyPrivateFixups
 *     MiReacquireWalkLocks
 *     MiRemoveWsleList
 *     MiSetVaAgeListEx
 *     MiSynchronizeFastPageInsert
 *     MiSynchronizeSystemVa
 *     MiTransientCombineAddress
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUpdateWorkingSetPrivateSize
 *     MiUserFault
 *     MiWalkLeap
 *     MiWalkLevelCompleted
 *     MmAccessFault
 *     MmCheckCachedPageStates
 *     MmIsFileObjectAPagingFile
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpWaitForSpinLockSharedAndAcquire(signed __int32 *a1, unsigned __int8 CurrentIrql)
{
  unsigned int v4; // esi
  signed __int32 v5; // eax
  signed __int32 v6; // edx

  v4 = 0;
  _m_prefetchw(a1);
  v5 = *a1;
  do
  {
    if ( v5 < 0 )
    {
      do
      {
        if ( (v5 & 0x40000000) == 0 )
        {
          _InterlockedOr(a1, 0x40000000u);
        }
        if ( CurrentIrql != 0xFF )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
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
        if ( CurrentIrql != 0xFF )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
          }
        }
        v5 = *a1;
      }
      while ( *a1 < 0 );
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange(a1, (v5 + 1) & 0xBFFFFFFF, v5);
  }
  while ( v5 != v6 );
  return v4;
}
