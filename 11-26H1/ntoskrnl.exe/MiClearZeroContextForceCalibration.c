/*
 * XREFs of MiClearZeroContextForceCalibration
 * Callers:
 *     MiInitializeZeroEngines
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiClearZeroContextForceCalibration(__int64 a1)
{
  LONG *v2; // rdi
  KIRQL v3; // al

  v2 = (LONG *)(56320LL * *(unsigned int *)(a1 + 56) + 14200 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL));
  v3 = ExAcquireSpinLockExclusive(v2);
  *(_BYTE *)(a1 + 163) = 0;
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v3);
  }
}
