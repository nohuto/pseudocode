/*
 * XREFs of MiDeleteFixupExtents
 * Callers:
 *     MiDeleteFileExtents
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiDeleteFixupExtents(__int64 a1)
{
  unsigned __int64 v1; // rbx
  void *v2; // rsi
  LONG *v3; // rdi
  KIRQL v4; // al

  v1 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v2 = *(void **)(v1 + 48);
  if ( v2 )
  {
    v3 = (LONG *)(a1 + 72);
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    *(_QWORD *)(v1 + 48) = 0LL;
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v4);
    }
    ExFreePoolWithTag(v2, 0);
  }
}
