/*
 * XREFs of MiInsertNewCombineBlocks
 * Callers:
 *     MiAllocateCombineBlock
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

_QWORD *__fastcall MiInsertNewCombineBlocks(__int64 a1, _QWORD *a2)
{
  LONG *v2; // rsi
  int v5; // ebp
  KIRQL v6; // al
  __int64 *v7; // rbx
  __int64 v8; // rdx

  v2 = (LONG *)(a1 + 88);
  v5 = 54;
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
  v7 = (__int64 *)(a1 + 72);
  do
  {
    v8 = *v7;
    if ( *(__int64 **)(*v7 + 8) != v7 )
    {
      __fastfail(3u);
    }
    *a2 = v8;
    a2[1] = v7;
    *(_QWORD *)(v8 + 8) = a2;
    *v7 = (__int64)a2;
    a2 += 9;
    --v5;
  }
  while ( v5 );
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v6);
  }
  return a2;
}
