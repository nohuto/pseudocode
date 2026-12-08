/*
 * XREFs of SymCryptTwistedEdwardsDouble
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _KTIMER *v8; // rsi
  __int64 v9; // rbp
  __int64 i; // rbx
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rsi
  _KTIMER *v17; // [rsp+30h] [rbp-B8h]
  _QWORD v19[7]; // [rsp+70h] [rbp-78h] BYREF

  memset_0(v19, 0, 0x40uLL);
  v8 = *(_KTIMER **)(a1 + 616);
  v17 = v8;
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v8);
  for ( i = 0LL; i != 8; ++i )
  {
    v19[i] = SymCryptModElementCreate(a5, v9, (__int64)v8);
    a5 += v9;
  }
  v11 = v19[2];
  v12 = v19[3];
  v13 = v19[4];
  SymCryptModSquare(v8);
  SymCryptModSquare(v8);
  SymCryptModSquare(v8);
  SymCryptModAdd(v8, v11);
  SymCryptModMul(v8, *(_QWORD *)(a1 + 632));
  SymCryptModAdd(v8, a2 + 32);
  SymCryptModSquare(v8);
  SymCryptModSub(v8, v13);
  SymCryptModSub(v8, v13);
  v14 = v19[6];
  SymCryptModAdd(v8, v12);
  v15 = v19[5];
  SymCryptModSub(v17, v14);
  SymCryptModSub(v17, v12);
  SymCryptModMul(v17, v13);
  SymCryptModMul(v17, v14);
  SymCryptModMul(v17, v13);
  return SymCryptModMul(v17, v15);
}
