/*
 * XREFs of NtfsInitializeMftZone
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsDeallocateClusters
 *     NtfsInitializeClusterAllocation
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsFindFreeBitmapRun
 *     NtfsLookupCachedLcnByLengthInTier
 *     NtfsLookupCachedLcnInTier
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsRemoveCachedRun
 */

signed __int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3, char *a4)
{
  __int64 *v4; // r13
  char *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r9
  char v13; // r12
  unsigned int i; // r10d
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rax
  _QWORD *k; // rcx
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdx
  char v25; // al
  unsigned __int8 v26; // r14
  char v27; // r12
  signed __int64 v28; // rcx
  __int64 v29; // rax
  char v31; // al
  unsigned __int8 m; // di
  _QWORD *j; // r8
  __int64 v34; // rcx
  __int64 v35; // [rsp+48h] [rbp-21h]
  signed __int64 v36; // [rsp+50h] [rbp-19h] BYREF
  LONGLONG v37; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v38; // [rsp+60h] [rbp-9h]
  LONGLONG v39; // [rsp+68h] [rbp-1h] BYREF
  __int64 *v40; // [rsp+70h] [rbp+7h]
  char v41; // [rsp+78h] [rbp+Fh] BYREF
  char v43; // [rsp+D8h] [rbp+6Fh] BYREF
  char v44; // [rsp+E0h] [rbp+77h]
  __int64 v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = (__int64 *)&v41;
  v45 = 0LL;
  v37 = 0LL;
  if ( a3 )
  {
    v4 = a3;
  }
  v39 = 0LL;
  v36 = 0LL;
  v6 = &v43;
  v40 = v4;
  if ( a4 )
  {
    v6 = a4;
  }
  v7 = 0LL;
  *v4 = 0LL;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 536);
  v10 = 0LL;
  v38 = v6;
  v11 = v9;
  if ( !v9 )
  {
    v11 = *(_QWORD *)(a2 + 528);
  }
  v12 = 0LL;
  v43 = 0;
  v13 = 0;
  v44 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v9 )
      {
        break;
      }
      v11 = *(_QWORD *)(a2 + 528);
    }
    v7 = 0LL;
    for ( j = *(_QWORD **)(v11 + 72); j != (_QWORD *)(v11 + 72); j = (_QWORD *)*j )
    {
      v34 = j[4];
      if ( v34 )
      {
        if ( v7 < v34 >> 4 )
        {
          v7 = (unsigned __int64)v34 >> 4;
          v10 = (unsigned __int64)v34 >> 3;
        }
        if ( v11 == v9 && v12 < v7 )
        {
          v12 = v7;
          v8 = v10;
        }
        if ( v7 * *(unsigned int *)(a2 + 356) >= 209715200 )
        {
          goto LABEL_12;
        }
      }
    }
  }
LABEL_12:
  if ( v12 > v7 && v9 )
  {
    v11 = v9;
    goto LABEL_52;
  }
  v12 = v7;
  v8 = v10;
  if ( v9 == v11 )
  {
LABEL_52:
    v9 = *(_QWORD *)(a2 + 528);
  }
  v15 = *(unsigned int *)(a2 + 356);
  if ( v12 * v15 > 209715200 )
  {
    v12 = 0xC800000 / (unsigned int)v15;
  }
  if ( (__int64)(v8 * v15) > 209715200 )
  {
    v8 = 0xC800000 / (unsigned int)v15;
  }
  v16 = *(_QWORD *)(a2 + 48);
  v17 = (unsigned int)NtfsMftZoneMultiplier * v8;
  v18 = *(__int64 *)(v16 + 24) >> *(_BYTE *)(a2 + 488);
  if ( v17 <= v18 + v12 )
  {
    v19 = v12;
  }
  else
  {
    v19 = v17 - v18;
  }
  NtfsLookupLastNtfsMcbEntry(v16 + 400, &v39, &v37);
  if ( v37 )
  {
    v20 = v37 + 1;
  }
  else
  {
    v20 = 32LL;
  }
  v37 = v20;
  if ( v11 && *(_QWORD *)(v11 + 32) )
  {
    for ( k = *(_QWORD **)(v11 + 72); k != (_QWORD *)(v11 + 72); k = (_QWORD *)*k )
    {
      if ( k[4] && v20 >= k[2] && v20 <= k[3] )
      {
        if ( v20 == -1 )
        {
          break;
        }
        v25 = NtfsLookupCachedLcnInTier((__int64)&v36, v11, v20, 0, &v36, &v45, 0LL);
        v24 = v45;
        if ( v25 )
        {
          if ( v45 >= v19 )
          {
            goto LABEL_34;
          }
          v24 = 0LL;
          v13 = 1;
          v45 = 0LL;
        }
        else
        {
          v44 = 1;
        }
        goto LABEL_35;
      }
    }
  }
  v22 = NtfsLookupCachedLcnByLengthInTier((__int64)&v36, v11, 0LL, 0LL, v19, 1, v20, &v36, &v45, v35);
  v24 = v45;
  if ( v22 )
  {
LABEL_34:
    *v4 = v11;
  }
  else
  {
    v13 = 1;
  }
LABEL_35:
  v26 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v13 )
      {
        goto LABEL_37;
      }
      NtfsFindFreeBitmapRun(a1, a2, v11, v19, v37, v26 | 4, &v36, &v45);
      v24 = v45;
      if ( v26 || v45 >= v19 )
      {
        if ( v45 )
        {
          *v4 = v11;
LABEL_37:
          v27 = v43;
          goto LABEL_38;
        }
        if ( v26 )
        {
          break;
        }
      }
      if ( !v45 )
      {
        break;
      }
      v26 = 1;
      v24 = 0LL;
      v45 = 0LL;
      v13 = 1;
    }
    v24 = 0LL;
    v45 = 0LL;
    if ( !v9 )
    {
      goto LABEL_37;
    }
    v27 = 1;
    v43 = 1;
LABEL_38:
    if ( !v44 )
    {
      goto LABEL_39;
    }
    v44 = 0;
    v31 = NtfsLookupCachedLcnByLengthInTier(v23, v11, 0LL, 0LL, v19, 1, v37, &v36, &v45, v35);
    v24 = v45;
    if ( v31 )
    {
      break;
    }
    v13 = 1;
  }
  *v4 = v11;
LABEL_39:
  if ( v27 )
  {
    if ( NtfsLookupCachedLcnByLengthInTier(v23, v9, 0LL, 0LL, v19, 1, v37, &v36, &v45, v35) )
    {
      v24 = v45;
    }
    else
    {
      for ( m = 0; ; m = 1 )
      {
        NtfsFindFreeBitmapRun(a1, a2, v9, v19, v37, m | 4, &v36, &v45);
        v24 = v45;
        if ( m || v45 >= v19 )
        {
          break;
        }
        v45 = 0LL;
      }
      v4 = v40;
      if ( !v45 )
      {
        goto LABEL_40;
      }
    }
    *v4 = v9;
  }
LABEL_40:
  if ( v24 > v19 )
  {
    v24 = v19;
    v45 = v19;
  }
  if ( v24 )
  {
    v28 = v36;
    *(_QWORD *)(a2 + 1488) = v36 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1496) = (v24 + v28 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *v38 = v24;
    v29 = *(_QWORD *)(a2 + 296);
    if ( *(_QWORD *)(a2 + 1496) > v29 )
    {
      *(_QWORD *)(a2 + 1496) = (v29 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    }
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x4000);
    NtfsRemoveCachedRun(a1, a2, *(_QWORD *)(a2 + 1488), *(_QWORD *)(a2 + 1496) - *(_QWORD *)(a2 + 1488));
    return v36;
  }
  else
  {
    *v38 = 0LL;
    return 0LL;
  }
}
