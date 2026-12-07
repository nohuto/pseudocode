/*
 * XREFs of PspSetEffectiveJobLimits
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspSetJobLimitsJobPreCallback
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     memset_0
 *     PspSetEffectiveLimit
 */

__int64 __fastcall PspSetEffectiveJobLimits(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdi
  bool v5; // al
  int v6; // ecx
  int v7; // esi
  int v8; // r13d
  _DWORD *v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned __int8 v19; // dl
  struct _KAFFINITY_EX *v20; // r8
  struct _KAFFINITY_EX *v21; // rcx
  struct _KAFFINITY_EX *v22; // r8
  struct _KAFFINITY_EX *v23; // rsi
  unsigned __int16 Count; // r8
  $B38C3B1372D6E954799962D5DD404846 *v25; // r9
  unsigned __int16 j; // dx
  unsigned __int16 k; // cx
  unsigned __int16 i; // cx
  unsigned int v29; // eax
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  struct _KAFFINITY_EX v32; // [rsp+20h] [rbp-E0h] BYREF

  memset_0(&v32, 0, sizeof(v32));
  v4 = *(_QWORD *)(a1 + 1304);
  v5 = PspSetEffectiveLimit(16, a2);
  v7 = v6 + 16;
  v8 = v6 - 15;
  if ( v5 )
  {
    if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & (unsigned __int8)v6) != 0 )
    {
      if ( v4 )
      {
        for ( i = 0; i < *(_WORD *)(v4 + 728); i += v8 )
        {
          if ( *(_QWORD *)(v4 + 8LL * i + 736) )
          {
            *(_QWORD *)&v32.Count = 2097153LL;
            memset_0(&v32.8, 0, sizeof(v32.8));
            v23 = (struct _KAFFINITY_EX *)(a1 + 264);
            RtlpAndAffinityEx((struct _KAFFINITY_EX *)(v4 + 728), (struct _KAFFINITY_EX *)(a1 + 264), &v32, v32.Size);
            Count = *(_WORD *)(a1 + 264);
            if ( Count >= v32.Count )
            {
              Count = v32.Count;
              v25 = ($B38C3B1372D6E954799962D5DD404846 *)(a1 + 272);
            }
            else
            {
              v23 = &v32;
              v25 = &v32.8;
            }
            for ( j = 0; j < Count; j += v8 )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 272) != v32.Bitmap[j] )
              {
                goto LABEL_42;
              }
            }
            while ( j < v23->Count )
            {
              if ( v25->Bitmap[j] )
              {
                goto LABEL_42;
              }
              j += v8;
            }
            for ( k = 0; k < v32.Count; k += v8 )
            {
              if ( v32.Bitmap[k] )
              {
                v22 = &v32;
                goto LABEL_43;
              }
            }
LABEL_42:
            v22 = (struct _KAFFINITY_EX *)(v4 + 728);
LABEL_43:
            RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(a1 + 728), *(_WORD *)(a1 + 730), v22);
            v7 = 32;
            goto LABEL_2;
          }
        }
      }
      v20 = (struct _KAFFINITY_EX *)(a1 + 264);
      v21 = (struct _KAFFINITY_EX *)(a1 + 728);
    }
    else
    {
      if ( !v4 )
      {
        *(_WORD *)(a1 + 728) = v8;
        *(_WORD *)(a1 + 730) = v7;
        *(_DWORD *)(a1 + 732) = 0;
        memset_0((void *)(a1 + 736), 0, 0x100uLL);
        goto LABEL_2;
      }
      v20 = (struct _KAFFINITY_EX *)(v4 + 728);
      v21 = (struct _KAFFINITY_EX *)(a1 + 728);
    }
    RtlpCopyAffinityEx(v21, *(_WORD *)(a1 + 730), v20);
  }
LABEL_2:
  if ( PspSetEffectiveLimit(v7, a2) )
  {
    if ( v4 )
    {
      v19 = *(_BYTE *)(v4 + 1100);
    }
    else
    {
      v19 = 0;
    }
    if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & (unsigned __int8)v7) != 0
      && *((_BYTE *)&PspPriorityClassRank + v19) >= *((_BYTE *)&PspPriorityClassRank + *(unsigned __int8 *)(a1 + 1101)) )
    {
      v19 = *(_BYTE *)(a1 + 1101);
    }
    *(_BYTE *)(a1 + 1100) = v19;
  }
  if ( PspSetEffectiveLimit(128, a2) )
  {
    if ( v4 )
    {
      v18 = *(_DWORD *)(v4 + 1060);
    }
    else
    {
      v18 = 10;
    }
    if ( (*(_DWORD *)(a1 + 256) & 0x80u) == 0 || (v29 = *(_DWORD *)(a1 + 580), v29 >= v18) )
    {
      *(_DWORD *)(a1 + 1060) = v18;
    }
    else
    {
      *(_DWORD *)(a1 + 1060) = v29;
    }
  }
  if ( PspSetEffectiveLimit(v8, v9) )
  {
    if ( v4 )
    {
      v14 = *(_QWORD *)(v4 + 1000);
      v15 = *(_QWORD *)(v4 + 1008);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
    }
    if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & (unsigned __int8)v8) == 0
      || (v30 = *(_QWORD *)(a1 + 248), v30 >= v15) && v15 )
    {
      *(_QWORD *)(a1 + 1008) = v15;
      *(_QWORD *)(a1 + 1000) = v14;
    }
    else
    {
      *(_QWORD *)(a1 + 1008) = v30;
      *(_QWORD *)(a1 + 1000) = *(_QWORD *)(a1 + 240);
    }
  }
  if ( PspSetEffectiveLimit(256, a2) )
  {
    if ( v4 )
    {
      v10 = *(_QWORD *)(v4 + 1016);
      v11 = *(_QWORD *)(v4 + 1024);
    }
    else
    {
      v10 = 0LL;
      v11 = 0LL;
    }
    if ( (*(_DWORD *)(a1 + 256) & 0x100) == 0 || (v12 = *(_QWORD *)(a1 + 688), v12 >= v10) && v10 )
    {
      *(_QWORD *)(a1 + 1016) = v10;
      *(_QWORD *)(a1 + 1024) = v11;
    }
    else
    {
      *(_QWORD *)(a1 + 1016) = v12;
      *(_QWORD *)(a1 + 1024) = a1;
    }
  }
  if ( PspSetEffectiveLimit(2, a2) )
  {
    if ( v4 )
    {
      v16 = *(_QWORD *)(v4 + 992);
      v17 = *(_QWORD *)(v4 + 1032);
    }
    else
    {
      v16 = 0LL;
      v17 = 0LL;
    }
    if ( (*(_DWORD *)(a1 + 256) & 2) == 0 || (v31 = *(_QWORD *)(a1 + 224), v31 >= v16) && v16 )
    {
      *(_QWORD *)(a1 + 992) = v16;
      *(_QWORD *)(a1 + 1032) = v17;
    }
    else
    {
      *(_QWORD *)(a1 + 992) = v31;
      *(_QWORD *)(a1 + 1032) = a1;
    }
  }
  result = *(unsigned int *)(a1 + 256);
  *(_DWORD *)(a1 + 1056) = result;
  if ( v4 )
  {
    result = *(_DWORD *)(v4 + 1056) | (unsigned int)result;
    *(_DWORD *)(a1 + 1056) = result;
  }
  return result;
}
