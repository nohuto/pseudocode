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

__int64 __fastcall SymCryptShortWeierstrassOnCurve(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r15
  __int64 i; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v19[12]; // [rsp+38h] [rbp-60h]

  v4 = *(_DWORD **)(a1 + 616);
  *(_OWORD *)v19 = 0LL;
  for ( i = 0LL; i != 2; ++i )
  {
    v10 = SymCryptModElementCreate(a3, *(unsigned int *)(a1 + 36), (__int64)v4);
    v11 = *(unsigned int *)(a1 + 36);
    v19[i] = v10;
    a3 += v11;
  }
  v12 = v19[0];
  v13 = (unsigned int)(2 * v11);
  v14 = a4 - v13;
  v15 = a2 + 32;
  SymCryptModSquare(v4, v13 + a2 + 32, v19[0], a3, v14);
  v16 = v19[1];
  SymCryptModSquare(v4, v12, v19[1], a3, v14);
  SymCryptModMul(v4, v12, v16, v12, a3, v14);
  SymCryptModMul(v4, v12, *(_QWORD *)(a1 + 640), v12, a3, v14);
  SymCryptModMul(v4, v16, v15, v16, a3, v14);
  SymCryptModMul(v4, v16, *(_QWORD *)(a1 + 632), v16, a3, v14);
  SymCryptModAdd(v4, v12, v16, v16, a3, v14);
  SymCryptModSquare(v4, v15, v12, a3, v14);
  SymCryptModMul(v4, v12, v15, v12, a3, v14);
  SymCryptModAdd(v4, v12, v16, v16, a3, v14);
  SymCryptModSquare(v4, v11 + a2 + 32, v12, a3, v14);
  return SymCryptModElementIsEqual((__int64)v4, v12, v16);
}
