/*
 * XREFs of SymCryptShortWeierstrassDouble
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptShortWeierstrassDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r9
  _KTIMER *v6; // r12
  __int64 v8; // rdi
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v16; // [rsp+48h] [rbp-60h]
  __int128 v17; // [rsp+58h] [rbp-50h]
  __int64 v18; // [rsp+68h] [rbp-40h]

  v5 = *(unsigned int *)(a1 + 36);
  v6 = *(_KTIMER **)(a1 + 616);
  v18 = 0LL;
  v8 = v5 + a2 + 32;
  v16 = v8;
  v10 = v5 + a3 + 32;
  v11 = 0LL;
  v17 = 0LL;
  do
  {
    *((_QWORD *)&v17 + v11++) = SymCryptModElementCreate(a5, (unsigned int)v5, (__int64)v6);
    a5 += *(unsigned int *)(a1 + 36);
    LODWORD(v5) = *(_DWORD *)(a1 + 36);
  }
  while ( v11 != 3 );
  v12 = v17;
  SymCryptModAdd(v6, v8);
  v13 = *((_QWORD *)&v17 + 1);
  SymCryptModSquare(v6);
  SymCryptModMul(v6, v12);
  SymCryptModMul(v6, v16);
  SymCryptModAdd(v6, v10);
  SymCryptModMul(v6, v12);
  SymCryptModMul(v6, v12);
  SymCryptModSquare(v6);
  v14 = v18;
  SymCryptModSquare(v6);
  SymCryptModMul(v6, v13);
  SymCryptModAdd(v6, v14);
  SymCryptModAdd(v6, v14);
  SymCryptModAdd(v6, v12);
  SymCryptModAdd(v6, v14);
  SymCryptModSquare(v6);
  SymCryptModSub(v6, v14);
  SymCryptModSub(v6, v12);
  SymCryptModMul(v6, v13);
  return SymCryptModSub(v6, v12);
}
