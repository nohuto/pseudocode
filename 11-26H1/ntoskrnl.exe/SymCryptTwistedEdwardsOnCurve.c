/*
 * XREFs of SymCryptTwistedEdwardsOnCurve
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsOnCurve(_QWORD *a1, __int64 a2, __int64 a3)
{
  _KTIMER *v3; // r15
  __int64 v6; // rdi
  __int64 i; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int128 v13; // [rsp+30h] [rbp-68h]
  __int128 v14; // [rsp+40h] [rbp-58h]

  v3 = (_KTIMER *)a1[77];
  v13 = 0LL;
  v14 = 0LL;
  v6 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v3);
  for ( i = 0LL; i != 4; ++i )
  {
    *((_QWORD *)&v13 + i) = SymCryptModElementCreate(a3, v6, (__int64)v3);
    a3 += v6;
  }
  v8 = v13;
  SymCryptModSquare(v3);
  v9 = *((_QWORD *)&v13 + 1);
  SymCryptModSquare(v3);
  v10 = v14;
  SymCryptModSquare(v3);
  v11 = *((_QWORD *)&v14 + 1);
  SymCryptModMul(v3, a1[79]);
  SymCryptModAdd(v3, v11);
  SymCryptModMul(v3, v11);
  SymCryptModMul(v3, v8);
  SymCryptModMul(v3, a1[80]);
  SymCryptModMul(v3, v10);
  SymCryptModAdd(v3, v10);
  return SymCryptModElementIsEqual((__int64)v3, v9, v11);
}
