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

__int64 __fastcall SymCryptMontgomeryIsEqual(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _DWORD *v6; // rsi
  __int64 v11; // r14
  __int64 i; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 v16[9]; // [rsp+30h] [rbp-48h]

  v6 = *(_DWORD **)(a1 + 616);
  *(_OWORD *)v16 = 0LL;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v6);
  for ( i = 0LL; i != 2; ++i )
  {
    v16[i] = SymCryptModElementCreate(a5, v11, (__int64)v6);
    a5 += v11;
  }
  v13 = *(unsigned int *)(a1 + 36);
  v14 = a6 - 2 * v11;
  SymCryptModMul(v6, a2 + 32, v13 + a3 + 32, v16[0], a5, v14);
  SymCryptModMul(v6, a3 + 32, v13 + a2 + 32, v16[1], a5, v14);
  return SymCryptModElementIsEqual((__int64)v6, v16[0], v16[1]);
}
