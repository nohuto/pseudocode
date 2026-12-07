/*
 * XREFs of EtwpCovSampContextRemoveAndFreeModule
 * Callers:
 *     EtwpCovSampContextCleanup
 * Callees:
 *     EtwpCovSampModuleCleanup
 *     ExFreePoolWithTag
 */

void __fastcall EtwpCovSampContextRemoveAndFreeModule(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  _QWORD *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  unsigned int v9; // r14d
  __int64 *i; // rdx
  unsigned int v11; // r14d
  _QWORD *j; // rdx
  __int64 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+28h] [rbp-10h]

  v2 = *a2;
  a2[8] = 0LL;
  if ( v2 )
  {
    v9 = *(_DWORD *)(a1 + 1196);
    v13 = a2[1] & (-1LL << (v9 & 0x1F));
    for ( i = (__int64 *)(*(_QWORD *)(a1 + 1200)
                        + 8LL
                        * (((v9 >> 5) - 1) & (37
                                            * (37
                                             * (37
                                              * (37
                                               * (37 * (37 * (37 * (unsigned __int8)v13 + BYTE1(v13)) + BYTE2(v13))
                                                + BYTE3(v13))
                                               + BYTE4(v13))
                                              + BYTE5(v13))
                                             + BYTE6(v13))
                                            + HIBYTE(v13)
                                            - 877075889))); (*i & 1) == 0; i = (__int64 *)*i )
    {
      if ( (__int64 *)*i == a2 )
      {
        *i = *a2;
        --*(_DWORD *)(a1 + 1192);
        break;
      }
    }
    *a2 = 0LL;
  }
  v5 = a2 + 2;
  if ( a2[2] )
  {
    v11 = *(_DWORD *)(a1 + 1212);
    v14 = a2[3] & (-1LL << (v11 & 0x1F));
    for ( j = (_QWORD *)(*(_QWORD *)(a1 + 1216)
                       + 8LL
                       * (((v11 >> 5) - 1) & (37
                                            * (37
                                             * (37
                                              * (37
                                               * (37 * (37 * (37 * (unsigned __int8)v14 + BYTE1(v14)) + BYTE2(v14))
                                                + BYTE3(v14))
                                               + BYTE4(v14))
                                              + BYTE5(v14))
                                             + BYTE6(v14))
                                            + HIBYTE(v14)
                                            - 877075889))); (*j & 1) == 0; j = (_QWORD *)*j )
    {
      if ( (_QWORD *)*j == v5 )
      {
        *j = *v5;
        --*(_DWORD *)(a1 + 1208);
        break;
      }
    }
    *v5 = 0LL;
  }
  v6 = a2 + 9;
  v7 = a2[9];
  if ( *(__int64 **)(v7 + 8) != a2 + 9 || (v8 = (_QWORD *)a2[10], (_QWORD *)*v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  a2[10] = (__int64)v6;
  *v6 = v6;
  --*(_DWORD *)(a1 + 1240);
  EtwpCovSampModuleCleanup((__int64)a2);
  ExFreePoolWithTag(a2, 'VwtE');
}
