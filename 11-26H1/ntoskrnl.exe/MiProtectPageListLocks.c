/*
 * XREFs of MiProtectPageListLocks
 * Callers:
 *     MiInitializePartition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MiProtectPageListLocks(__int64 a1)
{
  unsigned __int64 v2; // rdi

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 23264));
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 3552));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
