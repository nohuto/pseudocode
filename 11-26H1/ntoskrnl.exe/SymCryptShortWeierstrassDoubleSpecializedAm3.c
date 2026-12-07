/*
 * XREFs of SymCryptShortWeierstrassDoubleSpecializedAm3
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptShortWeierstrassDoubleSpecializedAm3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r9
  _DWORD *v7; // r15
  __int64 v8; // r13
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rbp
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v20; // [rsp+30h] [rbp-78h]
  __int64 v21; // [rsp+38h] [rbp-70h]
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int64 v23; // [rsp+48h] [rbp-60h]
  __int128 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+60h] [rbp-48h]

  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(_DWORD **)(a1 + 616);
  v8 = a3 + 32;
  v25 = 0LL;
  v20 = a2 + 32;
  v11 = (unsigned int)(2 * v6);
  v12 = v6 + a3 + 32;
  v22 = v6 + a2 + 32;
  v21 = v11 + a2 + 32;
  v23 = v11 + a3 + 32;
  v13 = 0LL;
  v24 = 0LL;
  do
  {
    *((_QWORD *)&v24 + v13++) = SymCryptModElementCreate(a5, (unsigned int)v6, (__int64)v7);
    v14 = *(unsigned int *)(a1 + 36);
    a5 += v14;
    LODWORD(v6) = *(_DWORD *)(a1 + 36);
  }
  while ( v13 != 3 );
  v15 = v24;
  v16 = a6 - (unsigned int)(3 * v14);
  SymCryptModAdd(v7, v22, v22, v24, a5, v16);
  v17 = *((_QWORD *)&v24 + 1);
  SymCryptModSquare(v7, v21, *((__int64 *)&v24 + 1), a5, v16);
  SymCryptModMul(v7, v22, v15, v12, a5, v16);
  SymCryptModMul(v7, v15, v21, v23, a5, v16);
  SymCryptModAdd(v7, v12, v12, v15, a5, v16);
  v18 = v25;
  SymCryptModAdd(v7, v20, v17, v25, a5, v16);
  SymCryptModMul(v7, v15, v12, v12, a5, v16);
  SymCryptModSub(v7, v20, v17, v17, a5, v16);
  SymCryptModMul(v7, v15, v20, v15, a5, v16);
  SymCryptModMul(v7, v18, v17, v18, a5, v16);
  SymCryptModAdd(v7, v18, v18, v17, a5, v16);
  SymCryptModAdd(v7, v15, v15, v8, a5, v16);
  SymCryptModAdd(v7, v17, v18, v17, a5, v16);
  SymCryptModSquare(v7, v17, v18, a5, v16);
  SymCryptModSub(v7, v18, v8, v8, a5, v16);
  SymCryptModSub(v7, v15, v8, v15, a5, v16);
  SymCryptModMul(v7, v17, v15, v15, a5, v16);
  return SymCryptModSub(v7, v15, v12, v12, a5, v16);
}
