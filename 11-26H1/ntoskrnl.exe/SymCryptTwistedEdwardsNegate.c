/*
 * XREFs of SymCryptTwistedEdwardsNegate
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementMaskedCopy
 *     SymCryptModNeg
 */

void __fastcall SymCryptTwistedEdwardsNegate(__int64 a1, __m128i *a2, unsigned int a3, __int64 a4)
{
  _DWORD *v4; // r15
  __m128i *v5; // rsi
  __int64 v8; // rdx
  __m128i *v9; // r14
  const __m128i *v10; // rbp

  v4 = *(_DWORD **)(a1 + 616);
  v5 = a2 + 2;
  v8 = *(unsigned int *)(a1 + 36);
  v9 = (__m128i *)((char *)a2 + (unsigned int)(3 * v8));
  v10 = (const __m128i *)SymCryptModElementCreate(a4, v8, (__int64)v4);
  SymCryptModNeg(v4);
  SymCryptModElementMaskedCopy((__int64)v4, v10, v5, a3);
  SymCryptModNeg(v4);
  SymCryptModElementMaskedCopy((__int64)v4, v10, v9 + 2, a3);
}
