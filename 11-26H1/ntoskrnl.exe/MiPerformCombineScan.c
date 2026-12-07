/*
 * XREFs of MiPerformCombineScan
 * Callers:
 *     MiComputeCombineHash
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiPerformCombineScan(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // r8
  bool v8; // zf

  v4 = (__int64)(*(_QWORD *)(a2 + 56) << 25) >> 16;
  LODWORD(v5) = 512;
  v6 = 0xDE5DF13F878608F5uLL;
  do
  {
    v7 = __ROR8__(
           *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 7))
         + __ROR8__(
             *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 6))
           + __ROR8__(
               *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 5)) ^ __ROR8__(
                                                                  *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 4))
                                                                + __ROR8__(
                                                                    *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 3))
                                                                  + __ROR8__(
                                                                      *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 2))
                                                                    + __ROR8__(
                                                                        *(_QWORD *)(v4 + 8LL * (unsigned int)(v5 - 1))
                                                                      + __ROR8__(v6, 2),
                                                                        3),
                                                                      5),
                                                                    7),
                                                                  11),
               13),
             17),
           19);
    v8 = (_DWORD)v5 == 8;
    v5 = (unsigned int)(v5 - 8);
    v6 = v7 + *(_QWORD *)(v4 + 8 * v5);
  }
  while ( !v8 );
  *(_QWORD *)(a4 + 8) = v6;
  return v6 != 0;
}
