/*
 * XREFs of MiComputeHash64
 * Callers:
 *     MiCombineInitialInstance
 *     MiMapDummyPages
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeHash64(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // r9

  LODWORD(v2) = 512;
  v3 = 0xDE5DF13F878608F5uLL;
  do
  {
    v4 = __ROR8__(
           *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 18))
         + __ROR8__(
             *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 17))
           + __ROR8__(
               *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 16))
             + __ROR8__(
                 *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 15))
               + __ROR8__(
                   *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 14))
                 + __ROR8__(
                     *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 13)) ^ __ROR8__(
                                                                         *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 12))
                                                                       + __ROR8__(
                                                                           *(_QWORD *)(a1 + 8LL
                                                                                          * (unsigned int)(v2 - 11))
                                                                         + __ROR8__(
                                                                             *(_QWORD *)(a1
                                                                                       + 8LL * (unsigned int)(v2 - 10))
                                                                           + __ROR8__(
                                                                               *(_QWORD *)(a1
                                                                                         + 8LL * (unsigned int)(v2 - 9))
                                                                             + __ROR8__(
                                                                                 *(_QWORD *)(a1
                                                                                           + 8LL
                                                                                           * (unsigned int)(v2 - 8))
                                                                               + __ROR8__(
                                                                                   *(_QWORD *)(a1
                                                                                             + 8LL
                                                                                             * (unsigned int)(v2 - 7))
                                                                                 + __ROR8__(
                                                                                     *(_QWORD *)(a1
                                                                                               + 8LL
                                                                                               * (unsigned int)(v2 - 6))
                                                                                   + __ROR8__(
                                                                                       *(_QWORD *)(a1
                                                                                                 + 8LL
                                                                                                 * (unsigned int)(v2 - 5)) ^ __ROR8__(*(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 4)) + __ROR8__(*(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 3)) + __ROR8__(*(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 2)) + __ROR8__(__ROR8__(v3, 2) + *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 1)), 3), 5), 7), 11),
                                                                                       13),
                                                                                     17),
                                                                                   19),
                                                                                 2),
                                                                               3),
                                                                             5),
                                                                           7),
                                                                         11),
                     13),
                   17),
                 19),
               2),
             3),
           5);
    v5 = (unsigned int)(v2 - 31);
    v6 = __ROR8__(
           *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 30))
         + __ROR8__(
             *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 29)) ^ __ROR8__(
                                                                 *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 28))
                                                               + __ROR8__(
                                                                   *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 27))
                                                                 + __ROR8__(
                                                                     *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 26))
                                                                   + __ROR8__(
                                                                       *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 25))
                                                                     + __ROR8__(
                                                                         *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 24))
                                                                       + __ROR8__(
                                                                           *(_QWORD *)(a1 + 8LL
                                                                                          * (unsigned int)(v2 - 23))
                                                                         + __ROR8__(
                                                                             *(_QWORD *)(a1
                                                                                       + 8LL * (unsigned int)(v2 - 22))
                                                                           + __ROR8__(
                                                                               *(_QWORD *)(a1
                                                                                         + 8LL * (unsigned int)(v2 - 21)) ^ __ROR8__(*(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 20)) + __ROR8__(*(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 19)) + v4, 7), 11),
                                                                               13),
                                                                             17),
                                                                           19),
                                                                         2),
                                                                       3),
                                                                     5),
                                                                   7),
                                                                 11),
             13),
           17);
    v2 = (unsigned int)(v2 - 32);
    v3 = __ROR8__(*(_QWORD *)(a1 + 8 * v5) + v6, 19) + *(_QWORD *)(a1 + 8 * v2);
  }
  while ( (_DWORD)v2 );
  return v3;
}
