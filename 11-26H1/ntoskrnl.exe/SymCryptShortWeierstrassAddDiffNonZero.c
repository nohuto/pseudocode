/*
 * XREFs of SymCryptShortWeierstrassAddDiffNonZero
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptShortWeierstrassAddDiffNonZero(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  _KTIMER *v6; // rsi
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rbx
  _KTIMER *v18; // [rsp+30h] [rbp-89h]
  __int64 v19; // [rsp+38h] [rbp-81h]
  __int64 v20; // [rsp+48h] [rbp-71h]
  __int64 v21; // [rsp+50h] [rbp-69h]
  __int64 v22; // [rsp+58h] [rbp-61h]
  __int64 v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+70h] [rbp-49h]
  __int128 v25; // [rsp+80h] [rbp-39h]
  __int128 v26; // [rsp+90h] [rbp-29h]
  __int128 v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+B0h] [rbp-9h]

  v5 = *(unsigned int *)(a1 + 36);
  v6 = *(_KTIMER **)(a1 + 616);
  v20 = a2 + 32;
  v9 = (unsigned int)(2 * v5);
  v18 = v6;
  v10 = v9 + a2 + 32;
  v22 = v10;
  v23 = v5 + a2 + 32;
  v21 = a3 + 32;
  v24 = v5 + a3 + 32;
  v19 = v9 + a3 + 32;
  v28 = 0LL;
  v11 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  do
  {
    *((_QWORD *)&v25 + v11++) = SymCryptModElementCreate(a5, (unsigned int)v5, (__int64)v6);
    a5 += *(unsigned int *)(a1 + 36);
    LODWORD(v5) = *(_DWORD *)(a1 + 36);
  }
  while ( v11 != 7 );
  SymCryptModSquare(v6);
  SymCryptModMul(v6, v10);
  v12 = v28;
  SymCryptModSquare(v6);
  v13 = v26;
  SymCryptModMul(v6, v20);
  v14 = *((_QWORD *)&v26 + 1);
  SymCryptModMul(v6, v21);
  v15 = *((_QWORD *)&v27 + 1);
  SymCryptModSub(v18, v14);
  SymCryptModAdd(v18, v15);
  v16 = v27;
  SymCryptModMul(v18, v22);
  SymCryptModMul(v18, v19);
  SymCryptModMul(v18, v16);
  SymCryptModMul(v18, v23);
  SymCryptModMul(v18, v24);
  SymCryptModSub(v18, v16);
  SymCryptModAdd(v18, v16);
  SymCryptModSquare(v18);
  SymCryptModMul(v18, v14);
  SymCryptModMul(v18, v13);
  SymCryptModSquare(v18);
  SymCryptModSub(v18, v13);
  SymCryptModSub(v18, v13);
  SymCryptModSub(v18, v13);
  SymCryptModSub(v18, v14);
  SymCryptModMul(v18, v14);
  SymCryptModMul(v18, v12);
  SymCryptModAdd(v18, v12);
  return SymCryptModSub(v18, v14);
}
