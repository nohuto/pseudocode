/*
 * XREFs of NtfsSetCompression @ 0x140218C74
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsDeletePreciseReservation @ 0x1400BD3D8 (NtfsDeletePreciseReservation.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsEnforceReservation @ 0x140219A20 (NtfsEnforceReservation.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x14021A720 (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x140233F20 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // r13
  __int64 v6; // rbx
  __int16 *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  __int16 v13; // cx
  __int64 v14; // r13
  BOOLEAN v15; // bl
  PERESOURCE *v16; // rcx
  PERESOURCE *v17; // r12
  unsigned int i; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // al
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // r9
  DWORD v28; // ecx
  __int16 v29; // bx
  unsigned int v30; // r8d
  _DWORD *v31; // rax
  __int16 v32; // bx
  char v33; // al
  __int64 v34; // rbx
  unsigned int j; // eax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rbx
  __int64 v40; // r9
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // r12
  unsigned int v49; // r8d
  unsigned int k; // eax
  unsigned int v51; // r8d
  __int64 v52; // rdx
  _QWORD *v53; // rax
  int Timeout; // [rsp+20h] [rbp-B8h]
  int v55; // [rsp+28h] [rbp-B0h]
  LARGE_INTEGER v56; // [rsp+48h] [rbp-90h] BYREF
  __int64 v57; // [rsp+50h] [rbp-88h]
  unsigned int v58; // [rsp+58h] [rbp-80h]
  unsigned int v59; // [rsp+5Ch] [rbp-7Ch]
  _DWORD *v60; // [rsp+60h] [rbp-78h]
  __int64 v61; // [rsp+68h] [rbp-70h]
  __int64 v62; // [rsp+70h] [rbp-68h]
  __int64 v63; // [rsp+78h] [rbp-60h]
  __int64 v64; // [rsp+80h] [rbp-58h]
  __int64 v65; // [rsp+88h] [rbp-50h]
  __int64 v66; // [rsp+90h] [rbp-48h]
  char v67; // [rsp+E8h] [rbp+10h] BYREF
  int v68; // [rsp+F0h] [rbp+18h]
  __int64 v69; // [rsp+F8h] [rbp+20h]

  v56.QuadPart = 0LL;
  LOWORD(v68) = 0;
  v67 = 0;
  v64 = 0LL;
  v63 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = (_DWORD *)(v4 - 72);
  v60 = (_DWORD *)(v4 - 72);
  v6 = *(_QWORD *)(v4 + 48);
  v65 = v6;
  v7 = *(__int16 **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121947u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1186120;
    goto LABEL_232;
  }
  v8 = *(_QWORD *)(v6 + 24);
  v66 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    v57 = v9;
    v10 = *(_QWORD *)(v8 + 192);
    v69 = v10;
    v11 = *(_QWORD *)(v8 + 184);
    v61 = v11;
    v62 = v11;
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v69 = 0LL;
    v9 = 0LL;
    v57 = 0LL;
    v11 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 || (*(_DWORD *)(v11 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121956u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1186135;
    goto LABEL_232;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v26 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x121960u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v49 = 1186145;
LABEL_180:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v49);
    return v26;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12196Cu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1186157;
    goto LABEL_232;
  }
  v13 = *v7;
  if ( !v13 )
    goto LABEL_11;
  if ( (dword_1400998B8 & 0x400) != 0 )
  {
    v26 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 0x121979u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v49 = 1186170;
    goto LABEL_180;
  }
  if ( (unsigned __int16)(v13 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12198Eu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1186191;
LABEL_232:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v51);
    return 3221225485LL;
  }
  v68 = 1;
  if ( !*(_BYTE *)(v10 + 776) )
  {
    v26 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x121988u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v49 = 1186185;
    goto LABEL_180;
  }
LABEL_11:
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v26 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x121999u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v49 = 1186202;
    goto LABEL_180;
  }
  if ( !*(_QWORD *)(v8 + 16) )
    goto LABEL_25;
  v14 = 0LL;
  v15 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v14 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v14 = *(_QWORD *)(v11 + 184);
  }
  v16 = (PERESOURCE *)(v14 + 112);
  v17 = (PERESOURCE *)(v14 + 112);
  while ( 1 )
  {
    if ( (*(_DWORD *)(v14 + 16) & 0x200) != 0 )
    {
      if ( !a1
        || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
        && (v17 = v16, (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0) )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2160LL)) )
        {
          if ( v15 )
            ExReleaseResourceLite(*v17);
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 1432LL), Executive, 0, 0, 0LL);
          goto LABEL_18;
        }
      }
    }
    if ( v15 )
      break;
LABEL_18:
    v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
    v16 = (PERESOURCE *)(v14 + 112);
    v17 = (PERESOURCE *)(v14 + 112);
    if ( !v15 )
      goto LABEL_24;
  }
  v58 = 0;
  for ( i = 0; ; ++i )
  {
    v58 = i;
    if ( i >= 2 )
      break;
    v19 = *(_QWORD *)(a1 + 8LL * i + 48);
    if ( !v19 || v19 == v61 )
    {
      *(_QWORD *)(a1 + 8LL * i + 48) = v61;
      break;
    }
  }
LABEL_24:
  v67 = 1;
  v6 = v65;
  v9 = v57;
  v5 = v60;
LABEL_25:
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL);
  if ( v20 && (*(_DWORD *)(v20 + 4) & 1) != 0 )
    goto LABEL_55;
  v21 = 0;
  if ( *(_QWORD *)(a1 + 400) || v9 && (v22 = *(_QWORD *)(v9 + 80)) != 0 && *(_QWORD *)(v22 + 8) && *(_QWORD *)(v22 + 56) )
    v21 = 1;
  if ( v21 )
  {
LABEL_55:
    v26 = -1072103338;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_56:
      LODWORD(v27) = 0;
      goto LABEL_49;
    }
    v30 = 1186228;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v30);
    goto LABEL_56;
  }
  v23 = *(_DWORD *)(v8 + 512);
  if ( (v23 & 0x4000000) != 0 )
  {
    v26 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v30 = 1186233;
    goto LABEL_58;
  }
  if ( (v23 & 0x10000) != 0 )
  {
    v26 = -1073741202;
LABEL_113:
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v30 = 1186238;
    goto LABEL_58;
  }
  if ( (v23 & 0x1000000) != 0 )
  {
    v26 = -1073741816;
    goto LABEL_113;
  }
  if ( _bittest16((const signed __int16 *)(v8 + 460), 0xEu) )
  {
    v26 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v30 = 1186250;
    goto LABEL_58;
  }
  v24 = *(_QWORD *)(v6 + 24);
  if ( v24 && (*(_BYTE *)(v24 + 7) & 0xF0u) >= 0x40 )
    v25 = *(_DWORD *)(v24 + 104);
  else
    v25 = 0;
  if ( v25 )
  {
    v26 = -1073740601;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v30 = 1186263;
    goto LABEL_58;
  }
  if ( (v23 & 0x400000) != 0 )
  {
    v26 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v30 = 1186272;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v8 + 256) == 160 && !*(_DWORD *)(v8 + 736) )
    NtfsUpdateIndexScbFromAttribute(a1, v8, 0LL, 0);
  if ( *(_WORD *)v8 == 1795 || *(_WORD *)v8 == 1796 )
  {
    NtfsChangeAttributeCompression(a1, v68 | *(_WORD *)(v8 + 460) & 0xFF00);
    LODWORD(v27) = 0;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v8, 0LL);
  v26 = NtfsEnforceReservation(a1);
  v27 = 0LL;
  if ( (v26 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || v26 >= 0xFFFFFFED
      || v26 == -1073741802
      || v26 == -1073741807
      || v26 + 2147483643 <= 1
      || v26 == -1073741608 )
    {
      goto LABEL_49;
    }
    v30 = 1186319;
    goto LABEL_58;
  }
  v28 = v5[2];
  if ( v28 != -1 )
  {
    if ( (_WORD)v68 )
      goto LABEL_73;
    if ( (*(_DWORD *)(v8 + 200) & 0x80000) != 0 )
    {
      ClearFlagInterlocked((unsigned int *)(v8 + 200), 0x80000);
      v5[2] = v27;
      v5[4] = v27;
      v28 = v27;
    }
    if ( *(_BYTE *)(v8 + 460) != (_BYTE)v27 )
      goto LABEL_73;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x40000) != 0 )
    goto LABEL_48;
  v29 = v68;
  if ( (unsigned __int8)*(_WORD *)(v8 + 460) == (_WORD)v68 )
    goto LABEL_48;
  if ( (_WORD)v68 )
  {
    if ( !*(_QWORD *)(v8 + 280) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    NtfsChangeAttributeCompression(a1, v29 | *(_WORD *)(v8 + 460) & 0xFF00);
    *(_QWORD *)(v8 + 464) = *(_QWORD *)(v8 + 40);
    SetFlagInterlocked((unsigned int *)(v8 + 200), 0x80000u);
    v27 = 0LL;
  }
  else
  {
    ClearFlagInterlocked((unsigned int *)(v8 + 200), 0x80000);
  }
  *(_DWORD *)(v8 + 512) |= 0x40000u;
  v31 = v60;
  v60[2] = v27;
  v31[4] = v27;
  v28 = v27;
LABEL_73:
  v56.LowPart = v28;
  v56.HighPart = v60[4];
  if ( v60[6] > 5u )
  {
    NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v8 + 32), 0x27600121A98LL);
    LODWORD(v27) = 0;
    v26 = -1073741697;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_49;
    v30 = 1186457;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v8 + 200) & 8) != 0 )
  {
LABEL_77:
    v32 = v68;
    if ( (_WORD)v68 )
    {
      v33 = NtfsTelemetryGuard(0x200u);
      v27 = 0LL;
      if ( v33 )
      {
        NtfsTelemetryCompression(v69, v57 + 16, v64, v63);
        v27 = 0LL;
      }
    }
    if ( !v32 )
    {
      if ( v67 == (_BYTE)v27 && *(_QWORD *)(v8 + 16) != v27 )
      {
        v34 = v61;
        if ( NtfsAcquirePagingResourceExclusive(a1, v61, 1u) )
        {
          v59 = 0;
          for ( j = 0; ; ++j )
          {
            v59 = j;
            if ( j >= 2 )
              break;
            v36 = *(_QWORD *)(a1 + 8LL * j + 48);
            if ( !v36 || v36 == v34 )
            {
              *(_QWORD *)(a1 + 8LL * j + 48) = v34;
              break;
            }
          }
        }
        v67 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v37 = *(_DWORD *)(v8 + 512);
      if ( (v37 & 0x10000) != 0 )
      {
        v26 = -1073741202;
LABEL_132:
        LODWORD(v27) = 0;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_49;
        v30 = 1186533;
        goto LABEL_58;
      }
      if ( (v37 & 0x1000000) != 0 )
      {
        v26 = -1073741816;
        goto LABEL_132;
      }
      if ( (*(_DWORD *)(v8 + 200) & 8) == 0 )
      {
        v38 = -*(_DWORD *)(v8 + 452) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v8 + 452) - 1);
        v39 = v69;
        if ( v38 < *(_QWORD *)(v8 + 24) )
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL),
            (struct _CC_FILE_SIZES *)v8,
            v38 >> *(_BYTE *)(v69 + 488),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        if ( *(__int16 *)(v8 + 460) < 0 )
        {
          v40 = *(_QWORD *)(v8 + 464);
          if ( v40 <= *(_QWORD *)(v8 + 40) )
            v40 = *(_QWORD *)(v8 + 40);
          v41 = -*(_DWORD *)(v8 + 452) & (unsigned __int64)(*(_DWORD *)(v8 + 452) - 1 + v40);
          v42 = *(_QWORD *)(v8 + 24);
          if ( v41 < v42 )
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL),
              (struct _CC_FILE_SIZES *)v8,
              v41 >> *(_BYTE *)(v39 + 488),
              (v42 >> *(_BYTE *)(v39 + 488)) - 1,
              1,
              1);
        }
        if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
        {
          v43 = *(_QWORD *)(v8 + 472);
          v44 = *(_QWORD *)(v8 + 184);
          if ( *(_QWORD *)(v44 + 160) != v43 )
          {
            *(_QWORD *)(v44 + 160) = v43;
            *(_DWORD *)(*(_QWORD *)(v8 + 184) + 184LL) |= 0x40000000u;
          }
        }
        SetFlagInterlocked((unsigned int *)(v8 + 200), 1u);
      }
      NtfsChangeAttributeCompression(a1, *(_WORD *)(v8 + 460) & 0xFF00);
      LODWORD(v27) = 0;
      *(_QWORD *)(v8 + 464) = 0LL;
      if ( *(_QWORD *)(v8 + 616) )
      {
        if ( *(__int16 *)(v8 + 460) < 0 )
          NtfsDeletePreciseReservation(v8);
        else
          NtfsDeleteReservedBitmap(v8);
        LODWORD(v27) = 0;
      }
      *(_DWORD *)(v8 + 512) &= ~0x40000u;
    }
LABEL_48:
    v26 = v27;
    goto LABEL_49;
  }
  v64 = *(_QWORD *)(v8 + 472);
  NtfsReleaseAllResources(a1);
  v67 = 0;
  LOBYTE(v55) = 1;
  LOBYTE(Timeout) = 1;
  v26 = NtfsFlushStreamThroughCache(a1, a2, v8, &v56, Timeout, v55, &v67);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v27 = 0LL;
  if ( (v26 & 0x80000000) == 0 )
  {
    v63 = *(_QWORD *)(v8 + 472);
    goto LABEL_77;
  }
LABEL_49:
  if ( v60[2] != -1 )
  {
    if ( *(_BYTE *)(v8 + 460) )
      SetFlagInterlocked((unsigned int *)(v8 + 200), 0x80000u);
    *(_DWORD *)(v8 + 512) &= ~0x40000u;
  }
  if ( v67 != (_BYTE)v27 )
  {
    v45 = (unsigned int)v27;
    v46 = v61;
    v47 = 2LL;
    while ( (unsigned int)v45 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v45 + 48) == v61 )
        goto LABEL_157;
      v45 = (unsigned int)(v45 + 1);
    }
    if ( !a1 || *(_DWORD *)(a1 + 28) == (_DWORD)v27 )
    {
      NtfsReleasePagingResourcePriv(v45, v61);
      if ( a1 )
      {
        v53 = (_QWORD *)(a1 + 48);
        do
        {
          if ( *v53 == v46 )
            *v53 = 0LL;
          ++v53;
          --v47;
        }
        while ( v47 );
      }
    }
    else
    {
      for ( k = v27; k < 2; ++k )
      {
        v52 = *(_QWORD *)(a1 + 8LL * k + 48);
        if ( !v52 || v52 == v61 )
        {
          *(_QWORD *)(a1 + 8LL * k + 48) = v61;
          break;
        }
      }
    }
  }
LABEL_157:
  if ( NtfsStatusDebugFlags
    && v26
    && v26 != 294
    && v26 - 298 > 1
    && v26 < 0xFFFFFFED
    && v26 != -1073741608
    && v26 != -1073741802
    && v26 != -1073741807
    && v26 + 2147483643 > 1
    && v26 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v26, 0x121C02u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v26, a2 != 0, (v26 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags
    && v26
    && v26 != 294
    && v26 - 298 > 1
    && v26 < 0xFFFFFFED
    && v26 != -1073741608
    && v26 != -1073741802
    && v26 != -1073741807
    && v26 + 2147483643 > 1
    && v26 != 259 )
  {
    v49 = 1186819;
    goto LABEL_180;
  }
  return v26;
}
