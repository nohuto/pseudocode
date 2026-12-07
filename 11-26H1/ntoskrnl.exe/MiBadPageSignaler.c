/*
 * XREFs of MiBadPageSignaler
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ZwUpdateWnfStateData
 */

NTSTATUS MiBadPageSignaler()
{
  KIRQL v0; // al

  v0 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
  byte_140E2F191 = 0;
  if ( v0 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E39DA0, v0);
  }
  return ZwUpdateWnfStateData(&WNF_MM_BAD_MEMORY_QUARANTINED, 0LL, 0, 0LL, 0LL, 0, 0);
}
