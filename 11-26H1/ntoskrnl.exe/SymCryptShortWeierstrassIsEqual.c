/*
 * XREFs of SymCryptShortWeierstrassIsEqual
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModNeg
 *     SymCryptModSquare
 */

unsigned __int64 __fastcall SymCryptShortWeierstrassIsEqual(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  _DWORD *v5; // r12
  __int64 i; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // r12
  __int64 v18; // r15
  int IsEqual; // r13d
  int v20; // edi
  _DWORD *v22; // [rsp+30h] [rbp-88h]
  __int128 v26; // [rsp+58h] [rbp-60h]
  __int128 v27; // [rsp+68h] [rbp-50h]

  v5 = *(_DWORD **)(a1 + 616);
  v22 = v5;
  v26 = 0LL;
  v27 = 0LL;
  for ( i = 0LL; i != 4; ++i )
  {
    v11 = SymCryptModElementCreate(a5, *(unsigned int *)(a1 + 36), (__int64)v5);
    v12 = *(unsigned int *)(a1 + 36);
    *((_QWORD *)&v26 + i) = v11;
    a5 += v12;
  }
  v13 = (unsigned int)(2 * v12);
  v14 = v13 + a2;
  v15 = v13 + a3;
  v16 = (unsigned int)v12;
  SymCryptModSquare(v5);
  SymCryptModSquare(v5);
  v17 = v27;
  SymCryptModMul(v22, a2 + 32);
  v18 = *((_QWORD *)&v27 + 1);
  SymCryptModMul(v22, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v22, v17, v18);
  SymCryptModMul(v22, v14 + 32);
  SymCryptModMul(v22, v15 + 32);
  SymCryptModMul(v22, v16 + a2 + 32);
  SymCryptModMul(v22, v16 + a3 + 32);
  v20 = SymCryptModElementIsEqual((__int64)v22, v17, v18);
  SymCryptModNeg(v22);
  LOBYTE(v14) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return IsEqual & (v20 & ((unsigned __int64)-(v14 & 1) >> 32) | ((unsigned __int64)-(v14 & 2) >> 32) & (unsigned int)SymCryptModElementIsEqual((__int64)v22, v17, v18));
}
