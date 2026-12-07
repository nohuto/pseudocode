/*
 * XREFs of KiAcquireCpuPartitionLock
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeModifySystemAllowedCpuSets
 *     KeQueryCpuPartitionAffinity
 *     KeQueryCpuPartitionAffinityEx
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiAcquireCpuPartitionLock(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a2 = CurrentIrql;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
}
