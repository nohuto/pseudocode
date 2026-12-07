/*
 * XREFs of MiSubsectionNeedsExtents
 * Callers:
 *     MiExtendSection
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiSubsectionNeedsExtents(_DWORD *a1)
{
  LONG *v2; // rdi
  KIRQL v3; // al

  v2 = (LONG *)(*(_QWORD *)a1 + 72LL);
  v3 = ExAcquireSpinLockExclusive(v2);
  a1[8] |= 0x40000u;
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v3);
  }
}
