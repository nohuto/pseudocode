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

__int64 __fastcall SymCryptTwistedEdwardsAdd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 i; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r13
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // rsi
  _KTIMER *v23; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A8h]
  _QWORD v28[4]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]

  memset_0(v28, 0, 0x40uLL);
  v10 = *(_QWORD *)(a1 + 616);
  v23 = (_KTIMER *)v10;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus(v10);
  for ( i = 0LL; i != 8; ++i )
  {
    v28[i] = SymCryptModElementCreate(a6, v11, v10);
    a6 += v11;
  }
  v13 = *(unsigned int *)(a1 + 36);
  v14 = a2 + 32;
  v15 = a3 + 32;
  v27 = (unsigned int)(2 * v13);
  v16 = a2 + v13;
  v17 = v28[3];
  v18 = v28[1];
  v26 = (unsigned int)(3 * v13);
  SymCryptModMul(v23, v14);
  SymCryptModMul(v23, v16 + 32);
  SymCryptModMul(v23, v26 + 32 + a2);
  SymCryptModMul(v23, *(_QWORD *)(a1 + 640));
  SymCryptModMul(v23, v27 + 32 + a2);
  SymCryptModAdd(v23, v14);
  v19 = v30;
  SymCryptModAdd(v23, v15);
  v20 = v29;
  SymCryptModMul(v23, v29);
  SymCryptModSub(v23, v20);
  SymCryptModSub(v23, v20);
  SymCryptModSub(v23, v17);
  v21 = v31;
  SymCryptModAdd(v23, v17);
  SymCryptModMul(v23, *(_QWORD *)(a1 + 632));
  SymCryptModSub(v23, v18);
  SymCryptModMul(v23, v20);
  SymCryptModMul(v23, v21);
  SymCryptModMul(v23, v20);
  return SymCryptModMul(v23, v19);
}
