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

__int64 __fastcall SymCryptTwistedEdwardsOnCurve(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r15
  __int64 v9; // rdi
  __int64 i; // rbx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int128 v20; // [rsp+30h] [rbp-68h]
  __int128 v21; // [rsp+40h] [rbp-58h]

  v4 = *(_DWORD **)(a1 + 616);
  v20 = 0LL;
  v21 = 0LL;
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v4);
  for ( i = 0LL; i != 4; ++i )
  {
    *((_QWORD *)&v20 + i) = SymCryptModElementCreate(a3, v9, (__int64)v4);
    a3 += v9;
  }
  v11 = *(unsigned int *)(a1 + 36);
  v12 = 4 * v9;
  v13 = v20;
  v14 = a4 - v12;
  SymCryptModSquare(v4, a2 + 32, v20, a3, v14);
  v15 = *((_QWORD *)&v20 + 1);
  SymCryptModSquare(v4, v11 + a2 + 32, *((__int64 *)&v20 + 1), a3, v14);
  v16 = a2 + 32 + (unsigned int)(2 * v11);
  v17 = v21;
  SymCryptModSquare(v4, v16, v21, a3, v14);
  v18 = *((_QWORD *)&v21 + 1);
  SymCryptModMul(v4, *(_QWORD *)(a1 + 632), v13, *((__int64 *)&v21 + 1), a3, v14);
  SymCryptModAdd(v4, v18, v15, v18, a3, v14);
  SymCryptModMul(v4, v18, v17, v18, a3, v14);
  SymCryptModMul(v4, v13, v15, v15, a3, v14);
  SymCryptModMul(v4, *(_QWORD *)(a1 + 640), v15, v15, a3, v14);
  SymCryptModMul(v4, v17, v17, v17, a3, v14);
  SymCryptModAdd(v4, v17, v15, v15, a3, v14);
  return SymCryptModElementIsEqual((__int64)v4, v15, v18);
}
