/*
 * XREFs of SymCryptShortWeierstrassOnCurve
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModSquare
 */

__int64 __fastcall SymCryptShortWeierstrassOnCurve(__int64 a1, __int64 a2, __int64 a3)
{
  _KTIMER *v3; // r15
  __int64 i; // rbx
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rdi
  _OWORD v12[6]; // [rsp+38h] [rbp-60h]

  v3 = *(_KTIMER **)(a1 + 616);
  v12[0] = 0LL;
  for ( i = 0LL; i != 2; ++i )
  {
    v7 = SymCryptModElementCreate(a3, *(unsigned int *)(a1 + 36), (__int64)v3);
    v8 = *(unsigned int *)(a1 + 36);
    *((_QWORD *)v12 + i) = v7;
    a3 += v8;
  }
  v9 = *(_QWORD *)&v12[0];
  SymCryptModSquare(v3);
  v10 = *((_QWORD *)&v12[0] + 1);
  SymCryptModSquare(v3);
  SymCryptModMul(v3, v9);
  SymCryptModMul(v3, v9);
  SymCryptModMul(v3, v10);
  SymCryptModMul(v3, v10);
  SymCryptModAdd(v3, v9);
  SymCryptModSquare(v3);
  SymCryptModMul(v3, v9);
  SymCryptModAdd(v3, v9);
  SymCryptModSquare(v3);
  return SymCryptModElementIsEqual((__int64)v3, v9, v10);
}
