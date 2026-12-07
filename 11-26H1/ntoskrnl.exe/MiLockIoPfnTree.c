/*
 * XREFs of MiLockIoPfnTree
 * Callers:
 *     MiCreateIoPageExclusion
 *     MiCreateIoPfnNode
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoPages
 *     MiFreezeIoPfnNode
 *     MiIsProbeActive
 *     MiLookupIoPageNode
 *     MiMakeIoRangePermanent
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMarkHugeRangeTransition
 *     MiReferenceIoPages
 *     MiRemoveIoPageExclusion
 *     MiUnlockOpportunisticPagesInPageTable
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall MiLockIoPfnTree(char a1)
{
  char v2; // di
  unsigned __int8 CurrentIrql; // bl
  char v5; // al
  __int64 v6; // rsi
  unsigned int i; // ebx

  if ( (a1 & 4) != 0 )
  {
    v2 = 17;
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
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v5 = CurrentIrql;
    if ( CurrentIrql == 2 )
    {
      v5 = 17;
    }
    v2 = v5;
  }
  if ( (a1 & 1) != 0 )
  {
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL));
  }
  else
  {
    v6 = qword_140E2DA78 + 384;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(qword_140E2DA78 + 376) + 640LL));
    for ( i = 1; i < (unsigned __int16)KeNumberNodes; ++i )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v6 + 376) + 640LL));
      v6 += 384LL;
    }
  }
  return v2;
}
