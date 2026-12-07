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
  _DWORD *v6; // r12
  __int64 i; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rbp
  __int64 v18; // r14
  __int64 v19; // rdi
  __int64 v20; // r12
  __int64 v21; // r15
  int IsEqual; // r13d
  _DWORD *v24; // [rsp+30h] [rbp-88h]
  __int64 v26; // [rsp+40h] [rbp-78h]
  __int128 v29; // [rsp+58h] [rbp-60h]
  __int128 v30; // [rsp+68h] [rbp-50h]
  __int64 v31; // [rsp+E8h] [rbp+30h]

  v6 = *(_DWORD **)(a1 + 616);
  v24 = v6;
  v29 = 0LL;
  v30 = 0LL;
  for ( i = 0LL; i != 4; ++i )
  {
    v12 = SymCryptModElementCreate(a5, *(unsigned int *)(a1 + 36), (__int64)v6);
    v13 = *(unsigned int *)(a1 + 36);
    *((_QWORD *)&v29 + i) = v12;
    a5 += v13;
  }
  v14 = (unsigned int)(2 * v13);
  v26 = a5;
  v15 = v14 + a2;
  v16 = v14 + a3;
  v31 = a6 - (unsigned int)(4 * v13);
  v17 = v29;
  v18 = (unsigned int)v13;
  SymCryptModSquare(v6, v15 + 32, v29, a5, v31);
  v19 = *((_QWORD *)&v29 + 1);
  SymCryptModSquare(v6, v16 + 32, *((__int64 *)&v29 + 1), a5, v31);
  v20 = v30;
  SymCryptModMul(v24, a2 + 32, v19, v30, a5, v31);
  v21 = *((_QWORD *)&v30 + 1);
  SymCryptModMul(v24, a3 + 32, v17, *((__int64 *)&v30 + 1), a5, v31);
  IsEqual = SymCryptModElementIsEqual((__int64)v24, v20, v21);
  SymCryptModMul(v24, v15 + 32, v17, v17, v26, v31);
  SymCryptModMul(v24, v16 + 32, v19, v19, v26, v31);
  SymCryptModMul(v24, v18 + a2 + 32, v19, v20, v26, v31);
  SymCryptModMul(v24, v18 + a3 + 32, v17, v21, v26, v31);
  LODWORD(v19) = SymCryptModElementIsEqual((__int64)v24, v20, v21);
  SymCryptModNeg(v24, v21, v21, v26, v31);
  LOBYTE(v15) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return IsEqual & ((unsigned int)v19 & ((unsigned __int64)-(v15 & 1) >> 32) | ((unsigned __int64)-(v15 & 2) >> 32) & (unsigned int)SymCryptModElementIsEqual((__int64)v24, v20, v21));
}
