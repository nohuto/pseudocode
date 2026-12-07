/*
 * XREFs of ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 * Callers:
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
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
 *     ExpWaitForSpinLockSharedAndAcquire
 */

__int64 __fastcall ExpAcquireSpinLockSharedAtDpcLevelInstrumented(_DWORD *a1, unsigned __int8 a2)
{
  int v2; // r9d
  struct _KPRCB *CurrentPrcb; // rdi
  int v5; // ebp
  char v6; // si
  unsigned int InterruptCount; // r14d
  __int64 result; // rax
  int v9; // ett
  unsigned int v10; // edx
  unsigned __int64 v11; // rdx
  _DWORD *EtwSupport; // rcx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rax

  v2 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    v5 = 0;
    v6 = 0;
    InterruptCount = 0;
  }
  else
  {
    v6 = 1;
    v14 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v14;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  _m_prefetchw(a1);
  LODWORD(result) = *a1 & 0x7FFFFFFF;
  while ( 1 )
  {
    v9 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, result + 1, result);
    if ( v9 == (_DWORD)result )
    {
      break;
    }
    if ( (int)result < 0 )
    {
      result = ExpWaitForSpinLockSharedAndAcquire(a1, a2);
      ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
      v2 = result;
      CurrentPrcb->SynchCounters.SpinLockSpinCount += result;
      break;
    }
  }
  if ( v6 )
  {
    result = __rdtsc();
    v10 = HIDWORD(result);
    result = (unsigned int)result;
    v11 = (unsigned int)result | ((unsigned __int64)v10 << 32);
    EtwSupport = KeGetCurrentPrcb()->EtwSupport;
    v13 = *((unsigned __int8 *)EtwSupport + 272);
    if ( (unsigned __int8)v13 >= 8u )
    {
      ++EtwSupport[69];
    }
    else
    {
      *((_BYTE *)EtwSupport + 272) = v13 + 1;
      result = 32LL * v13;
      *(_QWORD *)((char *)EtwSupport + result + 16) = v11;
      *(_DWORD *)((char *)EtwSupport + result + 32) = v11 - v5;
      *(_DWORD *)((char *)EtwSupport + result + 36) = v2;
      *(_QWORD *)((char *)EtwSupport + result + 24) = a1;
      *(_DWORD *)((char *)EtwSupport + result + 40) = InterruptCount;
      *((_BYTE *)EtwSupport + result + 44) = 2;
    }
  }
  return result;
}
