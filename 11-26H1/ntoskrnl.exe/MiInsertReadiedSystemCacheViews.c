/*
 * XREFs of MiInsertReadiedSystemCacheViews
 * Callers:
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiObtainSystemCacheView
 *     MiRebalanceSystemCacheFreedViews
 *     MiReleaseNoFlushSystemCacheView
 *     MiReleaseSystemCacheView
 * Callees:
 *     <none>
 */

void __fastcall MiInsertReadiedSystemCacheViews(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // r10
  _QWORD *v9; // r11
  unsigned int i; // edx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  unsigned int j; // r8d
  __int64 v14; // rax
  _QWORD *v15; // r11
  _QWORD *v16; // rax

  v3 = a1 + 336;
  v4 = a1 + 340;
LABEL_2:
  while ( 1 )
  {
    v5 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 )
    {
      break;
    }
    if ( (_QWORD *)v5[1] != a2 )
    {
      goto LABEL_10;
    }
    v6 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
    {
      goto LABEL_10;
    }
    *a2 = v6;
    *(_QWORD *)(v6 + 8) = a2;
    v5[4] &= 0x3FFFFFFFFFFFFFFFuLL;
    v7 = (*((_DWORD *)v5 + 4) >> 18) & 7;
    v8 = &v5[-5 * v7];
    v9 = v8;
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        v12 = &v5[-5 * v7];
        for ( j = 0; j < 8; ++j )
        {
          if ( j != v7 )
          {
            v14 = *v12;
            if ( *(_QWORD **)(*v12 + 8LL) != v12 )
            {
              goto LABEL_10;
            }
            v15 = (_QWORD *)v12[1];
            if ( (_QWORD *)*v15 != v12 )
            {
              goto LABEL_10;
            }
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
          }
          v12 += 5;
        }
        a1[338] -= 7LL;
        v16 = (_QWORD *)a1[341];
        if ( (_QWORD *)*v16 == v4 )
        {
          *v8 = v4;
          v8[1] = v16;
          *v16 = v8;
          a1[341] = v8;
          ++a1[342];
          goto LABEL_2;
        }
LABEL_10:
        __fastfail(3u);
      }
      if ( v9[4] >= 0x4000000000000000uLL )
      {
        break;
      }
      v9 += 5;
    }
    v11 = (_QWORD *)a1[337];
    if ( (_QWORD *)*v11 != v3 )
    {
      goto LABEL_10;
    }
    *v5 = v3;
    v5[1] = v11;
    *v11 = v5;
    a1[337] = v5;
    ++a1[338];
  }
  a2[2] = 0LL;
}
