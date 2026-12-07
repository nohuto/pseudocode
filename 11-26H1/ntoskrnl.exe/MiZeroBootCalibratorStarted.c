/*
 * XREFs of MiZeroBootCalibratorStarted
 * Callers:
 *     MiStartZeroEngineThreads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiZeroBootCalibratorStarted(__int64 a1)
{
  KIRQL v2; // al
  LONG *v3; // rcx

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 184) + 14200LL));
  v3 = (LONG *)(*(_QWORD *)(a1 + 184) + 14200LL);
  *(_BYTE *)(a1 + 33) = 0;
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v2);
  }
}
