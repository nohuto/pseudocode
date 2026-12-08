/*
 * XREFs of SymCryptTwistedEdwardsIsEqual
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModNeg
 *     SymCryptSizeofModElementFromModulus
 */

unsigned __int64 __fastcall SymCryptTwistedEdwardsIsEqual(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  _KTIMER *v5; // rdi
  __int64 v10; // rsi
  __int64 i; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // r14
  int IsEqual; // r12d
  int v17; // edi
  char v18; // bl
  _KTIMER *v21; // [rsp+38h] [rbp-60h]
  _OWORD v24[4]; // [rsp+50h] [rbp-48h]

  v5 = *(_KTIMER **)(a1 + 616);
  v24[0] = 0LL;
  v21 = v5;
  v10 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v5);
  for ( i = 0LL; i != 2; ++i )
  {
    *((_QWORD *)v24 + i) = SymCryptModElementCreate(a5, v10, (__int64)v5);
    a5 += v10;
  }
  v12 = *(unsigned int *)(a1 + 36);
  v13 = a2 + 32;
  v14 = *(_QWORD *)&v24[0];
  SymCryptModMul(v5, v13);
  v15 = *((_QWORD *)&v24[0] + 1);
  SymCryptModMul(v5, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v5, v14, v15);
  SymCryptModNeg(v5);
  v17 = SymCryptModElementIsEqual((__int64)v5, v14, v15);
  SymCryptModMul(v21, v12 + a2 + 32);
  SymCryptModMul(v21, v12 + a3 + 32);
  v18 = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return (IsEqual & ((unsigned __int64)-(__int64)(v18 & 1) >> 32) | v17 & (unsigned int)((unsigned __int64)-(__int64)(v18 & 2) >> 32)) & (unsigned int)SymCryptModElementIsEqual((__int64)v21, v14, v15);
}
