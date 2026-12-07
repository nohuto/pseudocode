/*
 * XREFs of MiReferenceMappedControlArea
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiReferenceMappedControlArea(__int64 a1)
{
  LONG *v1; // rdi
  KIRQL v3; // al

  v1 = (LONG *)(a1 + 72);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  ++*(_QWORD *)(a1 + 24);
  ++*(_QWORD *)(a1 + 48);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v3);
  }
}
