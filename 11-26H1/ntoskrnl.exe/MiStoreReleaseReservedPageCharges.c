/*
 * XREFs of MiStoreReleaseReservedPageCharges
 * Callers:
 *     MiStoreDeletePartition
 *     MmStoreRegister
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReleaseNonPagedResources
 */

void __fastcall MiStoreReleaseReservedPageCharges(__int64 a1)
{
  KIRQL v2; // al

  MiReleaseNonPagedResources(a1, 0x20uLL);
  v2 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFB);
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v2);
  }
}
