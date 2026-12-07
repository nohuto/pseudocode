/*
 * XREFs of MiPartitionUpdateFlags
 * Callers:
 *     MmManagePartitionUpdateAttributes
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiPartitionUpdateFlags(__int64 a1, unsigned int a2, int a3)
{
  KIRQL v6; // al

  v6 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  if ( a3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 4), a2);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 4), ~a2);
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v6);
  }
}
