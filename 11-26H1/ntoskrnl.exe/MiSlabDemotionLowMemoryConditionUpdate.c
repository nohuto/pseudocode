/*
 * XREFs of MiSlabDemotionLowMemoryConditionUpdate
 * Callers:
 *     MiDecreaseAvailablePages
 *     MiFreeUnusedSlabPages
 *     MiIncreaseAvailablePages
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetSlabCurrentTime
 */

void __fastcall MiSlabDemotionLowMemoryConditionUpdate(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v4; // rax
  __int64 v5; // rdx

  CurrentIrql = 17;
  if ( !a2 )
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
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
  v4 = *(_QWORD *)(a1 + 22464);
  if ( v4 >= 0x120 )
  {
    *(_QWORD *)(a1 + 22160) = 0LL;
  }
  else if ( v4 < 0x32 && !*(_QWORD *)(a1 + 22160) )
  {
    *(_QWORD *)(a1 + 22160) = MiGetSlabCurrentTime();
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(CurrentIrql);
  }
}
