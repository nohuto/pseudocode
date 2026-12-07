/*
 * XREFs of ExReleaseSpinLockRegardlessFromDpcLevel
 * Callers:
 *     MiCaptureDeleteHierarchy
 *     MiCommitPoolMemory
 *     MiDeleteVaDirect
 *     MiGetNextPageTablePte
 *     MiLockPageLeafPageTable
 *     MiMakeSystemAddressValid
 *     MiPerformFaultClusterMaintenance
 *     MiQueryAddressState
 *     MiReacquireWalkLocks
 *     MiReleaseCachedPageLocks
 *     MiReleaseWalkLocks
 *     MiSectionProtectAllPtes
 *     MiSetVaAgeListEx
 *     MiSynchronizeSystemVa
 *     MiUnlockPoolCommitWs
 *     MiUnlockProbePacketWorkingSet
 *     MiUnlockSystemVa
 *     MiWalkLevelCompleted
 *     MiWalkPageTablesPrepareToDescend
 *     MmCheckCachedPageStates
 *     MmMapViewInSystemCache
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 */

__int64 __fastcall ExReleaseSpinLockRegardlessFromDpcLevel(volatile signed __int32 *BugCheckParameter1)
{
  __int64 result; // rax
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  result = *(unsigned int *)BugCheckParameter1;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd(BugCheckParameter1, 0xBFFFFFFF);
      _InterlockedDecrement(BugCheckParameter1);
    }
    else
    {
      return ExpReleaseSpinLockSharedFromDpcLevelInstrumented(BugCheckParameter1, retaddr);
    }
  }
  else
  {
    if ( (int)result >= 0 )
    {
      KeBugCheckEx(0x10u, (ULONG_PTR)BugCheckParameter1, 0x100uLL, 0LL, 0LL);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *BugCheckParameter1 = 0;
    }
    else
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(BugCheckParameter1, retaddr);
    }
  }
  return result;
}
