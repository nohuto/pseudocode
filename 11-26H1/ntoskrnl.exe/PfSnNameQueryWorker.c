/*
 * XREFs of PfSnNameQueryWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 *     PfSnVolumeKeyQuery
 */

void __fastcall PfSnNameQueryWorker(_EX_RUNDOWN_REF *a1)
{
  LONG *v2; // rbp
  KIRQL v3; // al
  unsigned __int64 *Count; // rsi
  unsigned __int64 v5; // rdi
  void *v6; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = (LONG *)&a1[72];
  while ( 1 )
  {
    v3 = ExAcquireSpinLockExclusive(v2);
    Count = (unsigned __int64 *)a1[67].Count;
    v5 = v3;
    if ( !Count )
    {
      break;
    }
    a1[67].Count = *Count;
    *Count = 10LL;
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(v5);
    v6 = (void *)Count[1];
    if ( (int)guard_dispatch_icall_no_overrides(a1[44].Count, v6, &v7) >= 0 )
    {
      PfSnVolumeKeyQuery((__int64)a1, v7, (__int64)v6);
    }
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  a1[71].Count = 0LL;
  ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
  ExReleaseRundownProtection_0(a1 + 45);
}
