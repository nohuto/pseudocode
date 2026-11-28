/*
 * XREFs of NtfsInitializeMftZone @ 0x1401396C8
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x14013A104 (NtfsInitializeClusterAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x140139AA0 (NtfsLookupCachedLcnInTier.c)
 *     NtfsRemoveCachedRun @ 0x1401412F0 (NtfsRemoveCachedRun.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x140142F50 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsFindFreeBitmapRun @ 0x1401C683C (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, char *a3, char *a4)
{
  char *v4; // r13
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
  int v23; // ecx
  __int64 v24; // rdx
  char v25; // al
  unsigned __int8 v26; // r14
  char v27; // r12
  __int64 v28; // rcx
  __int64 v29; // rax
  char v31; // al
  unsigned __int8 m; // di
  _QWORD *j; // r8
  __int64 v34; // rcx
  __int64 v35; // [rsp+50h] [rbp-19h] BYREF
  LONGLONG v36; // [rsp+58h] [rbp-11h] BYREF
  char *v37; // [rsp+60h] [rbp-9h]
  LONGLONG v38; // [rsp+68h] [rbp-1h] BYREF
  char *v39; // [rsp+70h] [rbp+7h]
  char v40; // [rsp+78h] [rbp+Fh] BYREF
  char v42; // [rsp+D8h] [rbp+6Fh] BYREF
  char v43; // [rsp+E0h] [rbp+77h]
  __int64 v44; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = &v40;
  v44 = 0LL;
  v36 = 0LL;
  if ( a3 )
    v4 = a3;
  v38 = 0LL;
  v35 = 0LL;
  v6 = &v42;
  v39 = v4;
  if ( a4 )
    v6 = a4;
  v7 = 0LL;
  *(_QWORD *)v4 = 0LL;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 536);
  v10 = 0LL;
  v37 = v6;
  v11 = v9;
  if ( !v9 )
    v11 = *(_QWORD *)(a2 + 528);
  v12 = 0LL;
  v42 = 0;
  v13 = 0;
  v43 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v9 )
        break;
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
          goto LABEL_12;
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
LABEL_52:
    v9 = *(_QWORD *)(a2 + 528);
  v15 = *(unsigned int *)(a2 + 356);
  if ( v12 * v15 > 209715200 )
    v12 = 0xC800000 / (unsigned int)v15;
  if ( (__int64)(v8 * v15) > 209715200 )
    v8 = 0xC800000 / (unsigned int)v15;
  v16 = *(_QWORD *)(a2 + 48);
  v17 = (unsigned int)NtfsMftZoneMultiplier * v8;
  v18 = *(__int64 *)(v16 + 24) >> *(_BYTE *)(a2 + 488);
  if ( v17 <= v18 + v12 )
    v19 = v12;
  else
    v19 = v17 - v18;
  NtfsLookupLastNtfsMcbEntry(v16 + 400, &v38, &v36);
  if ( v36 )
    v20 = v36 + 1;
  else
    v20 = 32LL;
  v36 = v20;
  if ( v11 && *(_QWORD *)(v11 + 32) )
  {
    for ( k = *(_QWORD **)(v11 + 72); k != (_QWORD *)(v11 + 72); k = (_QWORD *)*k )
    {
      if ( k[4] && v20 >= k[2] && v20 <= k[3] )
      {
        if ( v20 == -1 )
          break;
        v25 = NtfsLookupCachedLcnInTier((unsigned int)&v35, v11, v20, 0, (__int64)&v35, (__int64)&v44, 0LL);
        v24 = v44;
        if ( v25 )
        {
          if ( v44 >= v19 )
            goto LABEL_34;
          v24 = 0LL;
          v13 = 1;
          v44 = 0LL;
        }
        else
        {
          v43 = 1;
        }
        goto LABEL_35;
      }
    }
  }
  v22 = NtfsLookupCachedLcnByLengthInTier((unsigned int)&v35, v11, 0, 0, v19, 1, v20, (__int64)&v35, (__int64)&v44);
  v24 = v44;
  if ( v22 )
LABEL_34:
    *(_QWORD *)v4 = v11;
  else
    v13 = 1;
LABEL_35:
  v26 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v13 )
        goto LABEL_37;
      NtfsFindFreeBitmapRun(a1, a2, v11, v19, v36, v26 | 4, &v35, &v44);
      v24 = v44;
      if ( v26 || v44 >= v19 )
      {
        if ( v44 )
        {
          *(_QWORD *)v4 = v11;
LABEL_37:
          v27 = v42;
          goto LABEL_38;
        }
        if ( v26 )
          break;
      }
      if ( !v44 )
        break;
      v26 = 1;
      v24 = 0LL;
      v44 = 0LL;
      v13 = 1;
    }
    v24 = 0LL;
    v44 = 0LL;
    if ( !v9 )
      goto LABEL_37;
    v27 = 1;
    v42 = 1;
LABEL_38:
    if ( !v43 )
      goto LABEL_39;
    v43 = 0;
    v31 = NtfsLookupCachedLcnByLengthInTier(v23, v11, 0, 0, v19, 1, v36, (__int64)&v35, (__int64)&v44);
    v24 = v44;
    if ( v31 )
      break;
    v13 = 1;
  }
  *(_QWORD *)v4 = v11;
LABEL_39:
  if ( v27 )
  {
    if ( (unsigned __int8)NtfsLookupCachedLcnByLengthInTier(v23, v9, 0, 0, v19, 1, v36, (__int64)&v35, (__int64)&v44) )
    {
      v24 = v44;
    }
    else
    {
      for ( m = 0; ; m = 1 )
      {
        NtfsFindFreeBitmapRun(a1, a2, v9, v19, v36, m | 4, &v35, &v44);
        v24 = v44;
        if ( m || v44 >= v19 )
          break;
        v44 = 0LL;
      }
      v4 = v39;
      if ( !v44 )
        goto LABEL_40;
    }
    *(_QWORD *)v4 = v9;
  }
LABEL_40:
  if ( v24 > v19 )
  {
    v24 = v19;
    v44 = v19;
  }
  if ( v24 )
  {
    v28 = v35;
    *(_QWORD *)(a2 + 1488) = v35 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1496) = (v24 + v28 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)v37 = v24;
    v29 = *(_QWORD *)(a2 + 296);
    if ( *(_QWORD *)(a2 + 1496) > v29 )
      *(_QWORD *)(a2 + 1496) = (v29 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x4000);
    NtfsRemoveCachedRun(a1, a2, *(_QWORD *)(a2 + 1488), *(_QWORD *)(a2 + 1496) - *(_QWORD *)(a2 + 1488));
    return v35;
  }
  else
  {
    *(_QWORD *)v37 = 0LL;
    return 0LL;
  }
}
