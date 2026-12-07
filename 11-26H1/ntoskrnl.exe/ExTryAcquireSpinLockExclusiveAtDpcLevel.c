/*
 * XREFs of ExTryAcquireSpinLockExclusiveAtDpcLevel
 * Callers:
 *     CcBcbProfiler
 *     HalpIommuReportIommuFault
 *     KiForceSymbolReferences
 *     MiCanFileBeTruncatedInternal
 *     MiConvertWorkingSetLockSharedToExclusive
 *     MiCopyDataPageToImagePage
 *     MiDbgMarkPfnModified
 *     MiDeleteDeleteOnCloseSubsections
 *     MiFreezeIoPfnNode
 *     MiGetPerfectColorHeadPage
 *     MiLockPageTableInternal
 *     MiLockStealUserVm
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiPrepareDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiPruneUnusedList
 *     MiReferenceControlArea
 *     MiReferencePfBackedSection
 *     MiSynchronizeFastPageInsert
 *     MmFlushImageSection
 *     PspIumReplenishPartitionPages
 *     RtlpHpTryAcquireNonCriticalLockExclusive
 *     RtlpHpVsContextAllocate
 *     sub_1407A4660
 * Callees:
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 */

LOGICAL ExTryAcquireSpinLockExclusiveAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  signed __int32 v1; // eax
  signed __int32 i; // edx
  signed __int32 v3; // ett

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock);
  }
  v1 = 0;
  for ( i = 0x80000000; ; i |= 0x40000000u )
  {
    while ( 1 )
    {
      v3 = v1;
      v1 = _InterlockedCompareExchange(SpinLock, i, v1);
      if ( v3 == v1 )
      {
        return 1;
      }
      if ( v1 )
      {
        break;
      }
      i &= ~0x40000000u;
    }
    if ( v1 != 0x40000000 )
    {
      break;
    }
  }
  return 0;
}
