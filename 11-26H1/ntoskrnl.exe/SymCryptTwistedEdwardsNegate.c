/*
 * XREFs of SymCryptTwistedEdwardsNegate
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementMaskedCopy
 *     SymCryptModNeg
 */

void __fastcall SymCryptTwistedEdwardsNegate(__int64 a1, __m128i *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _DWORD *v5; // r15
  __m128i *v6; // rsi
  __int64 v9; // rdx
  __m128i *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rbx
  const __m128i *v17; // rbp

  v5 = *(_DWORD **)(a1 + 616);
  v6 = a2 + 2;
  v9 = *(unsigned int *)(a1 + 36);
  v12 = (__m128i *)((char *)a2 + (unsigned int)(3 * v9));
  v13 = SymCryptModElementCreate(a4, v9, (__int64)v5);
  v14 = *(unsigned int *)(a1 + 36);
  v15 = v14 + a4;
  v16 = a5 - v14;
  v17 = (const __m128i *)v13;
  SymCryptModNeg(v5, (__int64)v6, v13, v15, a5 - v14);
  SymCryptModElementMaskedCopy((__int64)v5, v17, v6, a3);
  SymCryptModNeg(v5, (__int64)v12[2].m128i_i64, (__int64)v17, v15, v16);
  SymCryptModElementMaskedCopy((__int64)v5, v17, v12 + 2, a3);
}
