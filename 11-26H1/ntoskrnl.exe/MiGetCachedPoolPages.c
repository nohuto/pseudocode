/*
 * XREFs of MiGetCachedPoolPages
 * Callers:
 *     MiGetPoolPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFillPhysicalPages
 *     MiSplitPageChain
 */

_BOOL8 __fastcall MiGetCachedPoolPages(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbp
  __int64 v4; // rsi
  LONG *v5; // rdi
  unsigned __int64 v6; // rdx
  KIRQL v7; // dl
  __int64 v8; // r8
  _QWORD *i; // rdi

  v1 = *(unsigned int *)(a1 + 96);
  v3 = qword_140E2DA78;
  v4 = 384 * v1;
  v5 = (LONG *)(384 * v1 + qword_140E2DA78 + 72);
  if ( *(_BYTE *)(a1 + 102) == 2 )
  {
    *(_BYTE *)(a1 + 103) = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v5);
  }
  else
  {
    *(_BYTE *)(a1 + 103) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(384 * v1 + qword_140E2DA78 + 72));
  }
  v6 = *(_QWORD *)(v4 + v3 + 96);
  if ( v6 > *(_QWORD *)(a1 + 8) )
  {
    v6 = *(_QWORD *)(a1 + 8);
  }
  if ( v6 )
  {
    MiSplitPageChain(v4 + v3 + 80, v6, (_QWORD *)(a1 + 16));
  }
  v7 = *(_BYTE *)(a1 + 103);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v7);
  }
  if ( _bittest16((const signed __int16 *)(a1 + 100), 9u) )
  {
    for ( i = *(_QWORD **)(a1 + 16); i; i = (_QWORD *)*i )
    {
      MiFillPhysicalPages(0LL, (__int64)(i + 0x44000000000LL) / 48, v8, 0LL);
    }
  }
  return *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 8);
}
