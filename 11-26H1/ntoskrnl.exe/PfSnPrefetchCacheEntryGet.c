/*
 * XREFs of PfSnPrefetchCacheEntryGet
 * Callers:
 *     PfSnCheckActionsNeeded
 *     PfSnPrefetchCacheEntryUpdate
 * Callees:
 *     memcmp
 *     memset_0
 *     PfSnPrefetchCacheCtxStart
 */

__int64 __fastcall PfSnPrefetchCacheEntryGet(__int64 a1, _OWORD *a2, __int64 a3, int *a4)
{
  unsigned int v4; // r12d
  __int64 v6; // rbx
  __int64 v7; // r15
  int v8; // edi
  __int64 v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  int *v14; // r15
  __int128 v15; // xmm1
  unsigned int v16; // r10d
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // r10d
  _QWORD *i; // rdx
  __int64 v26; // [rsp+28h] [rbp-8h]
  _OWORD *Buf2; // [rsp+78h] [rbp+48h]
  __int64 v29; // [rsp+80h] [rbp+50h]
  int *v30; // [rsp+88h] [rbp+58h]

  v30 = a4;
  Buf2 = a2;
  v4 = *(_DWORD *)(a1 + 4);
  v6 = 0LL;
  v7 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v8 = 1;
  v9 = a3 & v7;
  while ( 1 )
  {
    if ( v6 )
    {
      goto LABEL_5;
    }
    if ( v4 < 0x20 )
    {
      break;
    }
    a2 = Buf2;
    v6 = *(_QWORD *)(a1 + 8)
       + 8LL
       * (((v4 >> 5) - 1) & (37
                           * (37
                            * (37
                             * (37 * (37 * (37 * (37 * (unsigned __int8)v9 + BYTE1(v9)) + BYTE2(v9)) + BYTE3(v9))
                              + BYTE4(v9))
                             + BYTE5(v9))
                            + BYTE6(v9))
                           + HIBYTE(v9)
                           - 877075889));
    do
    {
LABEL_5:
      v6 = *(_QWORD *)v6;
      if ( (v6 & 1) != 0 )
      {
        goto LABEL_13;
      }
    }
    while ( v9 != (v7 & *(_QWORD *)(v6 + 8)) );
    if ( !v6 )
    {
      break;
    }
    if ( !memcmp((const void *)(v6 + 32), a2, 0x40uLL) )
    {
      v10 = (_QWORD *)(v6 + 16);
      v11 = *(_QWORD *)(v6 + 16);
      if ( *(_QWORD *)(v11 + 8) != v6 + 16 )
      {
        goto LABEL_12;
      }
      v12 = *(_QWORD **)(v6 + 24);
      if ( (_QWORD *)*v12 != v10 )
      {
        goto LABEL_12;
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      v13 = *(_QWORD **)(a1 + 24);
      if ( *v13 != a1 + 16 )
      {
        goto LABEL_12;
      }
      *v10 = a1 + 16;
      *(_QWORD *)(v6 + 24) = v13;
      *v13 = v10;
      *(_QWORD *)(a1 + 24) = v10;
      v14 = v30;
      v8 = 0;
      if ( v30 )
      {
LABEL_23:
        *v14 = v8;
        return v6;
      }
      return v6;
    }
    a2 = Buf2;
  }
LABEL_13:
  v14 = v30;
  if ( v30 )
  {
    if ( *(_QWORD *)(a1 + 8) || (int)PfSnPrefetchCacheCtxStart(a1) >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 32);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 32) = *(_QWORD *)v6;
      }
      else
      {
        v21 = (_QWORD *)(a1 + 16);
        v22 = *(_QWORD **)(a1 + 16);
        if ( v22[1] != a1 + 16 || (v23 = *v22, *(_QWORD **)(*v22 + 8LL) != v22) )
        {
LABEL_12:
          __fastfail(3u);
        }
        *v21 = v23;
        v6 = (__int64)(v22 - 2);
        *(_QWORD *)(v23 + 8) = v21;
        v24 = *(_DWORD *)(a1 + 4);
        v26 = *(v22 - 1) & (-1LL << (v24 & 0x1F));
        for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                           + 8LL
                           * (((v24 >> 5) - 1) & (37
                                                * (37
                                                 * (37
                                                  * (37
                                                   * (37 * (37 * (37 * (unsigned __int8)v26 + BYTE1(v26)) + BYTE2(v26))
                                                    + BYTE3(v26))
                                                   + BYTE4(v26))
                                                  + BYTE5(v26))
                                                 + BYTE6(v26))
                                                + HIBYTE(v26)
                                                - 877075889))); (*i & 1) == 0; i = (_QWORD *)*i )
        {
          if ( *i == v6 )
          {
            *i = *(_QWORD *)v6;
            --*(_DWORD *)a1;
            *(_QWORD *)v6 |= 0x8000000000000002uLL;
            break;
          }
        }
      }
      memset_0((void *)v6, 0, 0x78uLL);
      *(_OWORD *)(v6 + 32) = *Buf2;
      *(_OWORD *)(v6 + 48) = Buf2[1];
      *(_OWORD *)(v6 + 64) = Buf2[2];
      v15 = Buf2[3];
      *(_QWORD *)(v6 + 8) = a3;
      *(_OWORD *)(v6 + 80) = v15;
      v16 = *(_DWORD *)(a1 + 4);
      v29 = a3 & (-1LL << (v16 & 0x1F));
      v17 = (37
           * (37
            * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v29 + BYTE1(v29)) + BYTE2(v29)) + BYTE3(v29)) + BYTE4(v29))
             + BYTE5(v29))
            + BYTE6(v29))
           + HIBYTE(v29)
           - 877075889) & ((v16 >> 5) - 1);
      v18 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)v6 = *(_QWORD *)(v18 + 8 * v17);
      *(_QWORD *)(v18 + 8LL * (unsigned int)v17) = v6;
      ++*(_DWORD *)a1;
      v19 = *(_QWORD **)(a1 + 24);
      if ( *v19 != a1 + 16 )
      {
        goto LABEL_12;
      }
      *(_QWORD *)(v6 + 24) = v19;
      *(_QWORD *)(v6 + 16) = a1 + 16;
      *v19 = v6 + 16;
      *(_QWORD *)(a1 + 24) = v6 + 16;
    }
    else
    {
      v6 = 0LL;
    }
    goto LABEL_23;
  }
  return 0LL;
}
