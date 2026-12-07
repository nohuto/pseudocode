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

__int64 __fastcall SymCryptShortWeierstrassAddDiffNonZero(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r10
  _DWORD *v7; // rsi
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // r15
  __int64 v17; // rdi
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rbx
  _DWORD *v22; // [rsp+30h] [rbp-89h]
  __int64 v23; // [rsp+38h] [rbp-81h]
  __int64 v24; // [rsp+40h] [rbp-79h]
  __int64 v25; // [rsp+48h] [rbp-71h]
  __int64 v26; // [rsp+50h] [rbp-69h]
  __int64 v27; // [rsp+58h] [rbp-61h]
  __int64 v28; // [rsp+60h] [rbp-59h]
  __int64 v29; // [rsp+68h] [rbp-51h]
  __int64 v30; // [rsp+70h] [rbp-49h]
  __int64 v31; // [rsp+78h] [rbp-41h]
  __int128 v32; // [rsp+80h] [rbp-39h]
  __int128 v33; // [rsp+90h] [rbp-29h]
  __int128 v34; // [rsp+A0h] [rbp-19h]
  __int64 v35; // [rsp+B0h] [rbp-9h]

  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(_DWORD **)(a1 + 616);
  v25 = a2 + 32;
  v10 = (unsigned int)(2 * v6);
  v22 = v7;
  v11 = v10 + a2 + 32;
  v27 = v11;
  v29 = v6 + a2 + 32;
  v26 = a3 + 32;
  v30 = v6 + a3 + 32;
  v23 = v10 + a3 + 32;
  v24 = a4 + 32;
  v31 = v6 + a4 + 32;
  v28 = v10 + a4 + 32;
  v35 = 0LL;
  v12 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  do
  {
    *((_QWORD *)&v32 + v12++) = SymCryptModElementCreate(a5, (unsigned int)v6, (__int64)v7);
    v13 = *(unsigned int *)(a1 + 36);
    a5 += v13;
    LODWORD(v6) = *(_DWORD *)(a1 + 36);
  }
  while ( v12 != 7 );
  v14 = v32;
  v15 = a6 - (unsigned int)(7 * v13);
  SymCryptModSquare(v7, v11, v32, a5, v15);
  SymCryptModMul(v7, v11, v14, *((__int64 *)&v32 + 1), a5, v15);
  v16 = v35;
  SymCryptModSquare(v7, v23, v35, a5, v15);
  v17 = v33;
  SymCryptModMul(v7, v25, v16, v33, a5, v15);
  v18 = *((_QWORD *)&v33 + 1);
  SymCryptModMul(v7, v26, v14, *((__int64 *)&v33 + 1), a5, v15);
  v19 = *((_QWORD *)&v34 + 1);
  SymCryptModSub(v22, v18, v17, *((__int64 *)&v34 + 1), a5, v15);
  SymCryptModAdd(v22, v19, v19, v18, a5, v15);
  v20 = v34;
  SymCryptModMul(v22, v27, v23, v34, a5, v15);
  SymCryptModMul(v22, v23, v16, v16, a5, v15);
  SymCryptModMul(v22, v20, v18, v28, a5, v15);
  SymCryptModMul(v22, v29, v16, v16, a5, v15);
  SymCryptModMul(v22, v30, *((__int64 *)&v32 + 1), v20, a5, v15);
  SymCryptModSub(v22, v20, v16, v20, a5, v15);
  SymCryptModAdd(v22, v20, v20, v20, a5, v15);
  SymCryptModSquare(v22, v18, v18, a5, v15);
  SymCryptModMul(v22, v18, v19, v19, a5, v15);
  SymCryptModMul(v22, v17, v18, v18, a5, v15);
  SymCryptModSquare(v22, v20, v17, a5, v15);
  SymCryptModSub(v22, v17, v19, v17, a5, v15);
  SymCryptModSub(v22, v17, v18, v17, a5, v15);
  SymCryptModSub(v22, v17, v18, v24, a5, v15);
  SymCryptModSub(v22, v18, v24, v18, a5, v15);
  SymCryptModMul(v22, v18, v20, v18, a5, v15);
  SymCryptModMul(v22, v16, v19, v16, a5, v15);
  SymCryptModAdd(v22, v16, v16, v16, a5, v15);
  return SymCryptModSub(v22, v18, v16, v31, a5, v15);
}
