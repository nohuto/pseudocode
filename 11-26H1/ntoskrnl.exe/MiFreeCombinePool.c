/*
 * XREFs of MiFreeCombinePool
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFreeProtoPool
 */

void __fastcall MiFreeCombinePool(__int64 a1)
{
  LONG *v1; // rsi
  KIRQL v3; // al
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx

  v1 = (LONG *)(a1 + 88);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
  v4 = *(_QWORD **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v3);
  }
  do
  {
    v5 = (_QWORD *)*v4;
    MiFreeProtoPool(v4, 4096LL);
    v4 = v5;
  }
  while ( v5 );
}
