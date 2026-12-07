/*
 * XREFs of MiFreeUltraMapping
 * Callers:
 *     MiDereferenceHugeContext
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiFreeUltraMapping(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rsi
  KIRQL v3; // di

  v1 = a1 - qword_140E34F70;
  v2 = (unsigned __int64)(a1 - qword_140E34F70) >> 30;
  if ( KeGetCurrentIrql() == 2 )
  {
    v3 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34F68);
  }
  else
  {
    v3 = ExAcquireSpinLockExclusive(&dword_140E34F68);
  }
  *(_BYTE *)((v1 >> 33) + qword_140E34F98) |= 1 << (v2 & 7);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F68);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34F68, v3);
  }
}
