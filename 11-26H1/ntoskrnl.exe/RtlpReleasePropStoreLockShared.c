/*
 * XREFs of RtlpReleasePropStoreLockShared
 * Callers:
 *     RtlQueryPointerMapping
 *     RtlQueryPropertyStore
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall RtlpReleasePropStoreLockShared(LONG *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  ExReleaseSpinLockSharedFromDpcLevel(a1);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
