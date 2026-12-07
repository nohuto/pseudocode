/*
 * XREFs of MiUnlockIoPfnTree
 * Callers:
 *     MiCreateIoPageExclusion
 *     MiCreateIoPfnNode
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoPages
 *     MiIsProbeActive
 *     MiLookupIoPageNode
 *     MiMakeIoRangePermanent
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMarkHugeRangeTransition
 *     MiReferenceIoPages
 *     MiRemoveIoPageExclusion
 *     MiUnlockOpportunisticPagesInPageTable
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

void __fastcall MiUnlockIoPfnTree(KIRQL a1, char a2)
{
  LONG *v4; // rcx
  __int64 v5; // rsi
  unsigned int v6; // ebx
  LONG *v7; // rcx

  if ( (a2 & 1) != 0 )
  {
    v4 = (LONG *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL);
    if ( (a2 & 4) != 0 || a1 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockShared(v4, a1);
    }
  }
  else
  {
    v5 = qword_140E2DA78;
    v6 = 0;
    if ( KeNumberNodes != 1 )
    {
      do
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v5 + 376) + 640LL));
        v5 += 384LL;
        ++v6;
      }
      while ( v6 < (unsigned int)(unsigned __int16)KeNumberNodes - 1 );
    }
    v7 = (LONG *)(*(_QWORD *)(v5 + 376) + 640LL);
    if ( (a2 & 4) != 0 || a1 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, a1);
    }
  }
}
