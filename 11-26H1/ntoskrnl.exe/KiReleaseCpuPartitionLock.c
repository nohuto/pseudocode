/*
 * XREFs of KiReleaseCpuPartitionLock
 * Callers:
 *     KeModifySystemAllowedCpuSets
 *     KeQueryCpuPartitionAffinity
 *     KeQueryCpuPartitionAffinityEx
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall KiReleaseCpuPartitionLock(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx

  v2 = a2;
  KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 8));
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = v2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v2);
}
