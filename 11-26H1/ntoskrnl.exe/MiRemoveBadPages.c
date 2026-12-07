/*
 * XREFs of MiRemoveBadPages
 * Callers:
 *     MmRemovePhysicalMemory
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     MiIsPageOnBadList
 *     MiReturnBadPagesToBadList
 *     MiSafeLockPage
 *     MiSetPfnRemovalRequested
 *     MiUnlinkPageFromBadList
 */

__int64 __fastcall MiRemoveBadPages(_WORD *a1, ULONG_PTR a2, unsigned __int64 a3)
{
  ULONG_PTR v4; // rsi
  __int64 v7; // rdi
  unsigned __int64 i; // rbp
  unsigned int v9; // ebx
  _QWORD *PoolMm; // r15
  unsigned __int8 v11; // al
  unsigned __int64 v12; // r14
  __int64 *v13; // rcx

  v4 = a2;
  if ( (MiFlags & 0x40000000) == 0 )
  {
    return 3221225474LL;
  }
  v7 = 48 * a2 - 0x220000000000LL;
  for ( i = 0LL; ; ++i )
  {
    v9 = 0;
    if ( i >= a3 )
    {
      break;
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               32LL,
               1816291661LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v11 = MiSafeLockPage(v4);
    v12 = v11;
    if ( v11 == 17 )
    {
      v9 = -1073741585;
      goto LABEL_22;
    }
    if ( (*(_QWORD *)(v7 + 40) & 0x20000000000000LL) != 0 )
    {
      v9 = -1073741585;
      goto LABEL_17;
    }
    if ( ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FF) != *a1 )
    {
      v9 = -1073740277;
      goto LABEL_17;
    }
    if ( !MiIsPageOnBadList(v7) )
    {
      v9 = -1073740682;
LABEL_17:
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v12 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        }
        __writecr8(v12);
      }
LABEL_22:
      if ( PoolMm )
      {
        ExFreePoolWithTag(PoolMm, 0);
      }
      if ( i )
      {
        MiReturnBadPagesToBadList(v4 - i, i);
      }
      return v9;
    }
    MiUnlinkPageFromBadList(v13, 0);
    MiSetPfnRemovalRequested(v7, 1, PoolMm);
    *(_QWORD *)(v7 + 24) |= 0x4000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v12 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(v12);
    }
    ++v4;
    v7 += 48LL;
  }
  return v9;
}
