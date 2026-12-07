/*
 * XREFs of MiUnlockVadTree
 * Callers:
 *     MiBeginProcessClean
 *     MiCanGrantExecute
 *     MiCheckVirtualAddress
 *     MiComputeFaultNode
 *     MiComputeFaultNodeOld
 *     MiComputeMaximumFaultCluster
 *     MiEvaluatePageFileRead
 *     MiExceptionForMappedVa
 *     MiHandleTransitionFault
 *     MiImagePageOk
 *     MiInitializeCopyOnWritePacket
 *     MiInsertInSystemSpace
 *     MiLeapPrefetch
 *     MiLockStealUserVm
 *     MiObtainReferencedSecureVad
 *     MiPerformVadSplitting
 *     MiProcessCommitIntact
 *     MiRemoveFromSystemSpace
 *     MiReservePageFileSpace
 *     MiResolveMappedFileFaultGetClusterInfo
 *     MiReturnLockedVadOrNextVa
 *     MiSharedVaToPartition
 *     MiStoreGetVadForAddress
 *     MiTrimViewLockProcessPte
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiValidFault
 *     MiWalkLeap
 *     MiWalkPageTablesRecursively
 *     MmAccessFault
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MiUnlockVadTree(char a1, KIRQL a2)
{
  unsigned __int64 v2; // rbx
  LONG *v3; // r8
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( (a1 & 4) != 0 )
  {
    v3 = (LONG *)&unk_140E34FDC;
  }
  else
  {
    v3 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  }
  if ( (a1 & 2) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        *v3 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v3, retaddr);
      }
    }
    else if ( (a1 & 8) == 0 && a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, a2);
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v3, 0xBFFFFFFF);
      _InterlockedDecrement(v3);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v3, retaddr);
    }
  }
  else if ( (a1 & 8) != 0 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
    }
    __writecr8(v2);
  }
  else if ( a2 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockShared(v3, a2);
  }
}
