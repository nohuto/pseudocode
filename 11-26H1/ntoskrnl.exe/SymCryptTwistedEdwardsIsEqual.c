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
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // rdi
  __int64 v11; // rsi
  __int64 i; // rbx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // r15
  __int64 v19; // rbx
  __int64 v20; // r14
  int IsEqual; // r12d
  int v22; // edi
  _DWORD *v25; // [rsp+38h] [rbp-60h]
  __int64 v28[9]; // [rsp+50h] [rbp-48h]
  __int64 v29; // [rsp+C8h] [rbp+30h]

  v6 = *(_DWORD **)(a1 + 616);
  *(_OWORD *)v28 = 0LL;
  v25 = v6;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v6);
  for ( i = 0LL; i != 2; ++i )
  {
    v28[i] = SymCryptModElementCreate(a5, v11, (__int64)v6);
    a5 += v11;
  }
  v13 = 2 * v11;
  v14 = *(unsigned int *)(a1 + 36);
  v15 = a2 + 32;
  v29 = a6 - v13;
  v16 = (unsigned int)(2 * v14);
  v17 = v16 + a2;
  v18 = v28[0];
  v19 = v16 + a3;
  SymCryptModMul(v6, v15, v16 + a3 + 32, v28[0], a5, v29);
  v20 = v28[1];
  SymCryptModMul(v6, a3 + 32, v17 + 32, v28[1], a5, v29);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v18, v20);
  SymCryptModNeg(v6, v20, v20, a5, v29);
  v22 = SymCryptModElementIsEqual((__int64)v6, v18, v20);
  SymCryptModMul(v25, v14 + a2 + 32, v19 + 32, v18, a5, v29);
  SymCryptModMul(v25, v14 + a3 + 32, v17 + 32, v20, a5, v29);
  LOBYTE(v19) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return (IsEqual & ((unsigned __int64)-(v19 & 1) >> 32) | v22 & (unsigned int)((unsigned __int64)-(v19 & 2) >> 32)) & (unsigned int)SymCryptModElementIsEqual((__int64)v25, v18, v20);
}
