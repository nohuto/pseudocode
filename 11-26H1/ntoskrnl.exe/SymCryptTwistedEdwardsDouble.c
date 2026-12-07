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

__int64 __fastcall SymCryptTwistedEdwardsDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 i; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // r13
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // rdi
  __int64 v21; // r15
  __int64 v22; // rdi
  __int64 v23; // rsi
  _DWORD *v25; // [rsp+30h] [rbp-B8h]
  __int64 v26; // [rsp+38h] [rbp-B0h]
  __int64 v28; // [rsp+48h] [rbp-A0h]
  __int64 v31; // [rsp+60h] [rbp-88h]
  __int64 v32[5]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v33; // [rsp+98h] [rbp-50h]
  __int64 v34; // [rsp+A0h] [rbp-48h]
  __int64 v35; // [rsp+A8h] [rbp-40h]
  __int64 v36; // [rsp+118h] [rbp+30h]

  memset_0(v32, 0, 0x40uLL);
  v9 = *(_QWORD *)(a1 + 616);
  v25 = (_DWORD *)v9;
  v10 = (unsigned int)SymCryptSizeofModElementFromModulus(v9);
  for ( i = 0LL; i != 8; ++i )
  {
    v32[i] = SymCryptModElementCreate(a5, v10, v9);
    a5 += v10;
  }
  v12 = v32[0];
  v13 = a6 - 8 * v10;
  v14 = *(unsigned int *)(a1 + 36);
  v15 = v32[2];
  v16 = v32[3];
  v17 = v32[4];
  v18 = v14 + a2;
  v26 = a5;
  v19 = a5;
  v20 = a2 + 32;
  v21 = v32[1];
  v31 = v14;
  v36 = v13;
  v28 = (unsigned int)(2 * v14);
  SymCryptModSquare(v25, v20, v32[0], v19, v13);
  SymCryptModSquare(v25, v18 + 32, v21, v26, v36);
  SymCryptModSquare(v25, v28 + 32 + a2, v15, v26, v36);
  SymCryptModAdd(v25, v15, v15, v15, v26, v36);
  SymCryptModMul(v25, *(_QWORD *)(a1 + 632), v12, v16, v26, v36);
  SymCryptModAdd(v25, v20, v18 + 32, v17, v26, v36);
  SymCryptModSquare(v25, v17, v17, v26, v36);
  SymCryptModSub(v25, v17, v12, v17, v26, v36);
  SymCryptModSub(v25, v17, v21, v17, v26, v36);
  v22 = v34;
  SymCryptModAdd(v25, v16, v21, v34, v26, v36);
  v23 = v33;
  SymCryptModSub(v25, v22, v15, v33, v26, v36);
  SymCryptModSub(v25, v16, v21, v35, v26, v36);
  SymCryptModMul(v25, v17, v23, a3 + 32, v26, v36);
  SymCryptModMul(v25, v22, v35, v31 + a3 + 32, v26, v36);
  SymCryptModMul(v25, v17, v35, a3 + (unsigned int)(3 * v31) + 32LL, v26, v36);
  return SymCryptModMul(v25, v23, v22, v28 + a3 + 32, v26, v36);
}
