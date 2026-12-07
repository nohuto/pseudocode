/*
 * XREFs of MiMakePageBad
 * Callers:
 *     MiScrubLargeMappedPage
 *     MiScrubNode
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPageOnBadList
 *     MiSafeLockPage
 *     MiSetPfnRemovalRequested
 */

void __fastcall MiMakePageBad(ULONG_PTR a1, char a2)
{
  _QWORD *PoolMm; // rdi
  unsigned __int8 v5; // al
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi

  PoolMm = ExAllocatePoolMm(
             64LL,
             32LL,
             1816291661LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v5 = MiSafeLockPage(a1);
  v6 = v5;
  if ( v5 != 17 )
  {
    v7 = 48 * a1 - 0x220000000000LL;
    if ( !MiIsPageOnBadList(v7) )
    {
      if ( (a2 & 1) != 0 && (*(_DWORD *)(v7 + 32) & 0x40000000) == 0 )
      {
        MiAcquireNonPagedResources(
          *((ULONG_PTR **)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL)),
          1uLL,
          0LL,
          1LL);
        MiSetPfnRemovalRequested(48 * a1 - 0x220000000000LL, 1, PoolMm);
        PoolMm = 0LL;
        _InterlockedIncrement(&dword_140E2F1FC);
      }
      if ( (a2 & 2) != 0 )
      {
        MiInsertPageInFreeOrZeroedList(a1, 2);
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v6 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
      }
      __writecr8(v6);
    }
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
}
