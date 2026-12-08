/*
 * XREFs of SymCryptMontgomeryIsEqual
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptMontgomeryIsEqual(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _KTIMER *v5; // rsi
  __int64 v9; // r14
  __int64 i; // rbx
  __int64 v12[9]; // [rsp+30h] [rbp-48h]

  v5 = *(_KTIMER **)(a1 + 616);
  *(_OWORD *)v12 = 0LL;
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v5);
  for ( i = 0LL; i != 2; ++i )
  {
    v12[i] = SymCryptModElementCreate(a5, v9, (__int64)v5);
    a5 += v9;
  }
  SymCryptModMul(v5, a2 + 32);
  SymCryptModMul(v5, a3 + 32);
  return SymCryptModElementIsEqual((__int64)v5, v12[0], v12[1]);
}
