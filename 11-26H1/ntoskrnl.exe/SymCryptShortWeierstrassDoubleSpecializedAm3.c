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
        __int64 a5)
{
  __int64 v5; // r9
  _KTIMER *v6; // r15
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int128 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+60h] [rbp-48h]

  v5 = *(unsigned int *)(a1 + 36);
  v6 = *(_KTIMER **)(a1 + 616);
  v18 = 0LL;
  v15 = a2 + 32;
  v9 = v5 + a3 + 32;
  v16 = v5 + a2 + 32;
  v10 = 0LL;
  v17 = 0LL;
  do
  {
    *((_QWORD *)&v17 + v10++) = SymCryptModElementCreate(a5, (unsigned int)v5, (__int64)v6);
    a5 += *(unsigned int *)(a1 + 36);
    LODWORD(v5) = *(_DWORD *)(a1 + 36);
  }
  while ( v10 != 3 );
  v11 = v17;
  SymCryptModAdd(v6, v16);
  v12 = *((_QWORD *)&v17 + 1);
  SymCryptModSquare(v6);
  SymCryptModMul(v6, v16);
  SymCryptModMul(v6, v11);
  SymCryptModAdd(v6, v9);
  v13 = v18;
  SymCryptModAdd(v6, v15);
  SymCryptModMul(v6, v11);
  SymCryptModSub(v6, v15);
  SymCryptModMul(v6, v11);
  SymCryptModMul(v6, v13);
  SymCryptModAdd(v6, v13);
  SymCryptModAdd(v6, v11);
  SymCryptModAdd(v6, v12);
  SymCryptModSquare(v6);
  SymCryptModSub(v6, v13);
  SymCryptModSub(v6, v11);
  SymCryptModMul(v6, v12);
  return SymCryptModSub(v6, v11);
}
