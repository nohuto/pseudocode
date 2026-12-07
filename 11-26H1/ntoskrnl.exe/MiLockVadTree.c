/*
 * XREFs of MiLockVadTree
 * Callers:
 *     MiBeginProcessClean
 *     MiCanGrantExecute
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckVirtualAddress
 *     MiComputeFaultNode
 *     MiComputeFaultNodeOld
 *     MiComputeMaximumFaultCluster
 *     MiEvaluatePageFileRead
 *     MiExceptionForMappedVa
 *     MiHandleTransitionFault
 *     MiImagePageOk
 *     MiInitializeCopyOnWritePacket
 *     MiInitializeReadInProgressPfn
 *     MiInitializeZeroFaultPacket
 *     MiInsertInSystemSpace
 *     MiInsertVad
 *     MiLeapPrefetch
 *     MiLockStealUserVm
 *     MiObtainReferencedSecureVad
 *     MiPerformVadSplitting
 *     MiProcessCommitIntact
 *     MiRemoveFromSystemSpace
 *     MiRemoveVad
 *     MiReservePageFileSpace
 *     MiResolveMappedFileFaultGetClusterInfo
 *     MiSetVadDeleted
 *     MiSharedVaToPartition
 *     MiStoreGetVadForAddress
 *     MiTrimViewLockProcessPte
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiVadSupportsCombine
 *     MiValidFault
 *     MiWalkPageTablesRecursively
 *     MiWriteVadFlags
 *     MiWsleFlush
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL __fastcall MiLockVadTree(int a1)
{
  int v1; // edx
  LONG *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  unsigned __int8 CurrentIrql; // di
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  v1 = a1;
  if ( (a1 & 4) != 0 )
  {
    v2 = (LONG *)&unk_140E34FDC;
  }
  else
  {
    v2 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  }
  if ( (a1 & 2) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v2);
      return 17;
    }
    else
    {
      return ExAcquireSpinLockExclusive(v2);
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v2);
      v3 = *v2 & 0x7FFFFFFF;
      while ( 1 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange(v2, v3 + 1, v3);
        if ( v4 == v3 )
        {
          break;
        }
        if ( v3 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v2, 0xFFu);
          return 17;
        }
      }
      return 17;
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, 0xFFu);
      return 17;
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v1) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v2);
      v7 = *v2 & 0x7FFFFFFF;
      while ( 1 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange(v2, v7 + 1, v7);
        if ( v8 == v7 )
        {
          break;
        }
        if ( v7 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v2, CurrentIrql);
          return CurrentIrql;
        }
      }
      return CurrentIrql;
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, CurrentIrql);
      return CurrentIrql;
    }
  }
}
