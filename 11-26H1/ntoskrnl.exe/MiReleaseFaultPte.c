/*
 * XREFs of MiReleaseFaultPte
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFlushSingleTbEntry
 */

void __fastcall MiReleaseFaultPte(_QWORD *a1)
{
  _QWORD *v1; // rbx
  KIRQL v2; // al

  v1 = a1;
  *a1 = 0LL;
  MiFlushSingleTbEntry((__int64)((_QWORD)a1 << 25) >> 16, 2, 1);
  LODWORD(v1) = ((__int64)v1 - qword_140E36388) >> 3;
  v2 = ExAcquireSpinLockExclusive(&dword_140E36390);
  byte_140E36394[(unsigned __int64)(unsigned int)v1 >> 3] &= ~(1 << ((unsigned __int8)v1 & 7));
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36390);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36390, v2);
  }
}
