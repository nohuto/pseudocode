/*
 * XREFs of SymCryptTwistedEdwardsAdd
 * Callers:
 *     SymCryptTwistedEdwardsAddDiffNonZero
 * Callees:
 *     memset_0
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSub
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 i; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r12
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // r13
  __int64 v25; // rbp
  __int64 v26; // rdi
  __int64 v27; // rsi
  __int64 v28; // rbx
  __int64 v30; // [rsp+28h] [rbp-E0h]
  _DWORD *v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v36; // [rsp+58h] [rbp-B0h]
  __int64 v37; // [rsp+60h] [rbp-A8h]
  __int64 v39; // [rsp+70h] [rbp-98h]
  __int64 v40[4]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-68h]
  __int64 v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  __int64 v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+140h] [rbp+38h]

  memset_0(v40, 0, 0x40uLL);
  v11 = *(_QWORD *)(a1 + 616);
  v31 = (_DWORD *)v11;
  v12 = (unsigned int)SymCryptSizeofModElementFromModulus(v11);
  for ( i = 0LL; i != 8; ++i )
  {
    v40[i] = SymCryptModElementCreate(a6, v12, v11);
    a6 += v12;
  }
  v14 = *(unsigned int *)(a1 + 36);
  v15 = 8 * v12;
  v16 = a2 + 32;
  v17 = v40[0];
  v18 = a3 + 32;
  v19 = v40[2];
  v30 = a7 - v15;
  v37 = (unsigned int)(2 * v14);
  v20 = a2 + v14;
  v21 = v40[3];
  v32 = a6;
  v22 = a6;
  v23 = v14 + a3;
  v24 = v40[1];
  v36 = (unsigned int)(3 * v14);
  v45 = v30;
  v39 = v14;
  SymCryptModMul(v31, v16, v18, v40[0], v22, v30);
  SymCryptModMul(v31, v20 + 32, v23 + 32, v24, v32, v45);
  SymCryptModMul(v31, v36 + 32 + a2, v36 + a3 + 32, v19, v32, v45);
  SymCryptModMul(v31, *(_QWORD *)(a1 + 640), v19, v19, v32, v45);
  SymCryptModMul(v31, v37 + 32 + a2, v37 + a3 + 32, v21, v32, v45);
  SymCryptModAdd(v31, v16, v20 + 32, v41, v32, v45);
  v25 = v42;
  SymCryptModAdd(v31, v18, v23 + 32, v42, v32, v45);
  v26 = v41;
  SymCryptModMul(v31, v41, v25, v41, v32, v45);
  SymCryptModSub(v31, v26, v17, v26, v32, v45);
  SymCryptModSub(v31, v26, v24, v26, v32, v45);
  SymCryptModSub(v31, v21, v19, v25, v32, v45);
  v27 = v43;
  SymCryptModAdd(v31, v21, v19, v43, v32, v45);
  v28 = v44;
  SymCryptModMul(v31, *(_QWORD *)(a1 + 632), v17, v44, v32, v45);
  SymCryptModSub(v31, v24, v28, v28, v32, v45);
  SymCryptModMul(v31, v26, v25, a4 + 32, v32, v45);
  SymCryptModMul(v31, v27, v28, a4 + v39 + 32, v32, v45);
  SymCryptModMul(v31, v26, v28, a4 + v36 + 32, v32, v45);
  return SymCryptModMul(v31, v25, v27, v37 + a4 + 32, v32, v45);
}
