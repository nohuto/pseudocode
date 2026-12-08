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
        __int64 a5,
        __int64 a6)
{
  _KTIMER *v6; // r12
  __int64 i; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // r14
  __int64 v18; // r12
  __int64 v19; // r15
  int IsEqual; // r13d
  int v21; // edi
  _KTIMER *v23; // [rsp+30h] [rbp-88h]
  __int128 v27; // [rsp+58h] [rbp-60h]
  __int128 v28; // [rsp+68h] [rbp-50h]

  v6 = *(_KTIMER **)(a1 + 616);
  v23 = v6;
  v27 = 0LL;
  v28 = 0LL;
  for ( i = 0LL; i != 4; ++i )
  {
    v12 = SymCryptModElementCreate(a5, *(unsigned int *)(a1 + 36), (__int64)v6);
    v13 = *(unsigned int *)(a1 + 36);
    *((_QWORD *)&v27 + i) = v12;
    a5 += v13;
  }
  v14 = (unsigned int)(2 * v13);
  v15 = v14 + a2;
  v16 = v14 + a3;
  v17 = (unsigned int)v13;
  SymCryptModSquare(v6);
  SymCryptModSquare(v6);
  v18 = v28;
  SymCryptModMul(v23, a2 + 32);
  v19 = *((_QWORD *)&v28 + 1);
  SymCryptModMul(v23, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v23, v18, v19);
  SymCryptModMul(v23, v15 + 32);
  SymCryptModMul(v23, v16 + 32);
  SymCryptModMul(v23, v17 + a2 + 32);
  SymCryptModMul(v23, v17 + a3 + 32);
  v21 = SymCryptModElementIsEqual((__int64)v23, v18, v19);
  SymCryptModNeg(v23);
  LOBYTE(v15) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return IsEqual & (v21 & ((unsigned __int64)-(v15 & 1) >> 32) | ((unsigned __int64)-(v15 & 2) >> 32) & (unsigned int)SymCryptModElementIsEqual((__int64)v23, v18, v19));
}
