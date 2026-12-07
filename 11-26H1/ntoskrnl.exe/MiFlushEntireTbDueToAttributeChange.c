/*
 * XREFs of MiFlushEntireTbDueToAttributeChange
 * Callers:
 *     MiBatchFlushCacheForAttributeChange
 *     MiBatchFlushCacheForAttributeChangeChain
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeBatchOld
 *     MiCombiningInProgress
 *     MiCopyPage
 *     MiDeleteStaleCacheMaps
 *     MiFlushCacheForAttributeChange
 *     MiInitializeCacheFlushing
 *     MiIoPfnTreeExclusionCompatible
 *     MiMakeIoRangePermanent
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiSetIoPfnNodeCellsActive
 *     MiValidateInPagePrepare
 *     MiValidateSectionUnmap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlFlushTbAllPartitions
 *     KiFlushAddressSpaceTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 */

__int64 MiFlushEntireTbDueToAttributeChange()
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  __int64 v2; // rdx

  ++dword_140E2DAE8;
  HvlFlushTbAllPartitions();
  if ( (HvlEnlightenments & 4) != 0
    && ((HvlEnlightenments & 2) != 0
     || (HvlEnlightenments & 0x800000) != 0 && !KiFlushPcid
     || (_DWORD)KeNumberProcessors_0 != 1) )
  {
    result = KiFlushAddressSpaceTb(0LL, 0LL, 1, 1);
  }
  else if ( KiKvaShadow )
  {
    result = KxFlushNonGlobalTb(2);
  }
  else
  {
    result = KxFlushEntireTb(2);
  }
  if ( ExTbFlushActive )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
