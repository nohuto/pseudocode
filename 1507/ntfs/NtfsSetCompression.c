/*
 * XREFs of NtfsSetCompression @ 0x1C00E7D20
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsEnforceReservation @ 0x1C0019DC8 (NtfsEnforceReservation.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x1C00E8F88 (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0103B44 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int16 v4; // r12
  __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int16 *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 i; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // ecx
  _WORD *v18; // rdx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rbx
  _DWORD *v21; // rcx
  int v22; // ebx
  int v23; // r8d
  __int64 j; // rcx
  __int64 v25; // rdx
  int v26; // eax
  volatile signed __int32 *v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // edx
  _QWORD *v35; // rcx
  unsigned int m; // ecx
  __int64 k; // rcx
  unsigned __int32 v39; // ebx
  int v40; // r8d
  __int64 v41; // rdx
  int v42; // [rsp+20h] [rbp-C8h]
  int v43; // [rsp+28h] [rbp-C0h]
  NTSTATUS v44; // [rsp+40h] [rbp-A8h]
  NTSTATUS v45; // [rsp+40h] [rbp-A8h]
  __int64 v46; // [rsp+50h] [rbp-98h]
  _BYTE *v47; // [rsp+60h] [rbp-88h]
  LARGE_INTEGER v48; // [rsp+68h] [rbp-80h] BYREF
  __int64 v49; // [rsp+70h] [rbp-78h]
  _DWORD *v50; // [rsp+78h] [rbp-70h]
  __int64 v51; // [rsp+80h] [rbp-68h]
  int v52; // [rsp+88h] [rbp-60h]
  int v53; // [rsp+8Ch] [rbp-5Ch]
  __int64 v54; // [rsp+90h] [rbp-58h]
  __int64 v55; // [rsp+98h] [rbp-50h]
  __int64 v56; // [rsp+A0h] [rbp-48h]
  __int64 v57; // [rsp+A8h] [rbp-40h]
  char v59; // [rsp+100h] [rbp+18h] BYREF
  NTSTATUS v60; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v59 = 0;
  v55 = 0LL;
  v54 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v50 = (_DWORD *)(v5 - 72);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(unsigned __int16 **)(a2 + 24);
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    v39 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193375);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v39;
    v40 = 1193376;
    goto LABEL_173;
  }
  v8 = *(_QWORD *)(v6 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v49 = v9;
    v10 = *(_QWORD *)(v6 + 32);
    v51 = v10;
    v46 = *(_QWORD *)(v8 + 168);
    if ( !v10 )
    {
LABEL_169:
      v39 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193390);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v39;
      v40 = 1193391;
      goto LABEL_173;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v51 = 0LL;
    v11 = 1;
    v9 = v49;
  }
  if ( (unsigned int)(v11 - 2) > 1 || (*(_DWORD *)(v46 + 4) & 4) != 0 )
    goto LABEL_169;
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v39 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193402);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v39;
    v40 = 1193403;
    goto LABEL_173;
  }
  v12 = *v7;
  if ( (_WORD)v12 )
  {
    if ( (dword_1C0070F70 & 0x400) != 0 )
    {
      v39 = -1073740762;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740762, 1193415);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v39;
      v40 = 1193416;
      goto LABEL_173;
    }
    LOWORD(v12) = v12 - 1;
    if ( (unsigned __int16)v12 > 1u )
    {
      v39 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193436);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v39;
      v40 = 1193437;
      goto LABEL_173;
    }
    v4 = 1;
    if ( !*(_BYTE *)(v9 + 784) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741808, 1193430);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1193431);
      return 3221225488LL;
    }
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v39 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1193447);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v39;
    v40 = 1193448;
LABEL_173:
    NtfsStatusTraceAndDebugInternal(0LL, v39, v40);
    return v39;
  }
  if ( *(_QWORD *)(v8 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(v12, v46, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v53 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v14 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v14 || v14 == v46 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = v46;
        break;
      }
    }
    v59 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v8);
  v15 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 296LL);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103338, 1193474);
    v60 = -1072103338;
    goto LABEL_33;
  }
  v17 = *(_DWORD *)(v8 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v44 = -1073741202;
LABEL_57:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1193479);
    v60 = v44;
    goto LABEL_33;
  }
  if ( (v17 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
    goto LABEL_57;
  }
  v18 = (_WORD *)(v8 + 444);
  v47 = (_BYTE *)(v8 + 444);
  if ( (*(_WORD *)(v8 + 444) & 0x4000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_63:
      v60 = -1073741808;
      goto LABEL_33;
    }
    v23 = 1193491;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741808, v23);
    goto LABEL_63;
  }
  if ( (v17 & 0x400000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_63;
    v23 = 1193498;
    goto LABEL_62;
  }
  if ( *(_DWORD *)(v8 + 240) == 160 && *(_DWORD *)(v8 + 672) == v16 )
  {
    NtfsUpdateIndexScbFromAttribute(a1, v8, 0LL, v16);
    v18 = (_WORD *)(v8 + 444);
  }
  v19 = 1795LL;
  if ( (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v4 | *v18 & 0xFF00);
    v60 = 0;
    goto LABEL_33;
  }
  v20 = (volatile signed __int32 *)(v8 + 184);
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v8, 0LL, v16);
  v60 = NtfsEnforceReservation(v19, v8);
  if ( v60 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v60, 1193546);
    goto LABEL_71;
  }
  v21 = v50;
  if ( v50[2] != -1 )
  {
    if ( !v4 )
    {
      if ( (*v20 & 0x80000) != 0 )
      {
        _InterlockedAnd(v20, 0xFFF7FFFF);
        v50[2] = 0;
        v21[4] = 0;
        v10 = v51;
        v9 = v49;
      }
      if ( !*v47 )
        goto LABEL_32;
    }
LABEL_41:
    v48.LowPart = v21[2];
    v48.HighPart = v21[4];
    if ( v21[6] > 5u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 1193681);
      v60 = -1073741697;
    }
    else
    {
      if ( (*v20 & 8) == 0 )
      {
        v55 = *(_QWORD *)(v8 + 456);
        NtfsReleaseAllResources(a1);
        v59 = 0;
        v22 = NtfsFlushStreamThroughCache(a1, a2, v8, &v48, v42, v43, &v59);
        v60 = v22;
        NtfsAcquireExclusiveScbEx(a1, v8);
        if ( v22 < 0 )
        {
          v2 = a2;
          goto LABEL_33;
        }
        v54 = *(_QWORD *)(v8 + 456);
      }
      if ( v4 )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCompression(v9, v10 + 16, v55, v54);
        goto LABEL_32;
      }
      if ( !v59 && *(_QWORD *)(v8 + 16) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)v21, v46, 1u);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v52 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v25 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v25 || v25 == v46 )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = v46;
            break;
          }
        }
        v59 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v8);
      v26 = *(_DWORD *)(v8 + 496);
      if ( (v26 & 0x10000) != 0 )
      {
        v45 = -1073741202;
      }
      else
      {
        if ( (v26 & 0x1000000) == 0 )
        {
          v27 = (volatile signed __int32 *)(v8 + 184);
          if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
          {
            v28 = -*(_DWORD *)(v8 + 436) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v8 + 436) - 1);
            if ( v28 < *(_QWORD *)(v8 + 24) )
            {
              v56 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(
                a1,
                *(_FILE_OBJECT **)(v56 + 48),
                (struct _CC_FILE_SIZES *)v8,
                v28 >> *(_BYTE *)(v9 + 472),
                0x7FFFFFFFFFFFFFFFLL,
                1,
                1);
            }
            if ( *(__int16 *)(v8 + 444) < 0 )
            {
              v29 = *(_QWORD *)(v8 + 40);
              if ( *(_QWORD *)(v8 + 448) > v29 )
                v29 = *(_QWORD *)(v8 + 448);
              v30 = -*(_DWORD *)(v8 + 436) & (unsigned __int64)(v29 + *(_DWORD *)(v8 + 436) - 1);
              v31 = *(_QWORD *)(v8 + 24);
              if ( v30 < v31 )
              {
                v57 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
                NtfsDeleteAllocation(
                  a1,
                  *(_FILE_OBJECT **)(v57 + 48),
                  (struct _CC_FILE_SIZES *)v8,
                  v30 >> *(_BYTE *)(v9 + 472),
                  (v31 >> *(_BYTE *)(v9 + 472)) - 1,
                  1,
                  1);
              }
            }
            if ( (*v27 & 0x10) != 0 )
            {
              v32 = *(_QWORD *)(v8 + 168);
              v33 = *(_QWORD *)(v8 + 456);
              if ( *(_QWORD *)(v32 + 144) != v33 )
              {
                *(_QWORD *)(v32 + 144) = v33;
                *(_DWORD *)(*(_QWORD *)(v8 + 168) + 168LL) |= 0x40000000u;
              }
            }
            _InterlockedOr(v27, 1u);
          }
          NtfsChangeAttributeCompression(a1, *(_WORD *)(v8 + 444) & 0xFF00);
          *(_QWORD *)(v8 + 448) = 0LL;
          if ( (*(_BYTE *)v27 & 8) == 0 && *(_WORD *)(v8 + 444) >= 0 && *(_QWORD *)(v8 + 568) )
            NtfsDeleteReservedBitmap(v8);
          *(_DWORD *)(v8 + 496) &= ~0x40000u;
          goto LABEL_32;
        }
        v45 = -1073741816;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v45, 1193755);
      v60 = v45;
    }
LABEL_71:
    v2 = a2;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v8 + 496) & 0x40000) == 0 )
  {
    if ( v4 )
    {
      if ( !*(_QWORD *)(v8 + 264) )
        NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
      NtfsChangeAttributeCompression(a1, v4 | *(_WORD *)v47 & 0xFF00);
      *(_QWORD *)(v8 + 448) = *(_QWORD *)(v8 + 40);
      _InterlockedOr(v20, 0x80000u);
      v21 = v50;
    }
    else
    {
      if ( !*v47 )
        goto LABEL_32;
      _InterlockedAnd(v20, 0xFFF7FFFF);
    }
    *(_DWORD *)(v8 + 496) |= 0x40000u;
    v21[2] = 0;
    v21[4] = 0;
    v10 = v51;
    v9 = v49;
    goto LABEL_41;
  }
LABEL_32:
  v60 = 0;
  v2 = a2;
LABEL_33:
  if ( v50[2] != -1 )
  {
    if ( *(_BYTE *)(v8 + 444) )
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x80000u);
    *(_DWORD *)(v8 + 496) &= ~0x40000u;
  }
  if ( v59 )
  {
    v34 = 0;
    v35 = (_QWORD *)(a1 + 40);
    while ( *v35 != v46 )
    {
      ++v34;
      ++v35;
      if ( v34 >= 2 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
          {
            v41 = *(_QWORD *)(a1 + 8 * k + 40);
            if ( !v41 || v41 == v46 )
            {
              *(_QWORD *)(a1 + 8 * k + 40) = v46;
              goto LABEL_117;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv((__int64)v35, v46);
          if ( a1 )
          {
            for ( m = 0; m < 2; ++m )
            {
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v46 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_117:
  if ( (_BYTE)NtfsStatusDebugFlags && v60 )
    NtfsStatusTraceAndDebugInternal(a1, v60, 1194039);
  NtfsExtendedCompleteRequestInternal(a1, v2, v60, v2 != 0, v60 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v60 )
      NtfsStatusTraceAndDebugInternal(0LL, v60, 1194040);
  }
  return (unsigned int)v60;
}
