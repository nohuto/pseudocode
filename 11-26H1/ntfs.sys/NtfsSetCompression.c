/*
 * XREFs of NtfsSetCompression
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsChangeAttributeCompression
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeletePreciseReservation
 *     NtfsDeleteReservedBitmap
 *     NtfsEnforceReservation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushStreamThroughCache
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryCompression
 *     NtfsTelemetryGuard
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // r13
  __int64 v6; // rbx
  __int16 *v7; // rcx
  unsigned __int64 v8; // rdi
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
  ULONG v28; // ecx
  __int16 v29; // bx
  unsigned int v30; // r8d
  _DWORD *v31; // rax
  __int16 v32; // bx
  char v33; // al
  __int64 v34; // r12
  __int64 v35; // rbx
  unsigned int j; // eax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // r9
  unsigned int *v40; // rbx
  __int64 v41; // r9
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // r12
  unsigned int v50; // r8d
  unsigned int k; // eax
  unsigned int v52; // r8d
  __int64 v53; // rdx
  _QWORD *v54; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 v56; // [rsp+28h] [rbp-B0h]
  LARGE_INTEGER v57; // [rsp+48h] [rbp-90h] BYREF
  __int64 v58; // [rsp+50h] [rbp-88h]
  unsigned int v59; // [rsp+58h] [rbp-80h]
  unsigned int v60; // [rsp+5Ch] [rbp-7Ch]
  _DWORD *v61; // [rsp+60h] [rbp-78h]
  __int64 v62; // [rsp+68h] [rbp-70h]
  __int64 v63; // [rsp+70h] [rbp-68h]
  __int64 v64; // [rsp+78h] [rbp-60h]
  __int64 v65; // [rsp+80h] [rbp-58h]
  __int64 v66; // [rsp+88h] [rbp-50h]
  unsigned __int64 v67; // [rsp+90h] [rbp-48h]
  char v68; // [rsp+E8h] [rbp+10h] BYREF
  int v69; // [rsp+F0h] [rbp+18h]
  unsigned int *v70; // [rsp+F8h] [rbp+20h]

  v57.QuadPart = 0LL;
  LOWORD(v69) = 0;
  v68 = 0;
  v65 = 0LL;
  v64 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = (_DWORD *)(v4 - 72);
  v61 = (_DWORD *)(v4 - 72);
  v6 = *(_QWORD *)(v4 + 48);
  v66 = v6;
  v7 = *(__int16 **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121947u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186120;
    goto LABEL_232;
  }
  v8 = *(_QWORD *)(v6 + 24);
  v67 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    v58 = v9;
    v10 = *(_QWORD *)(v8 + 192);
    v70 = (unsigned int *)v10;
    v11 = *(_QWORD *)(v8 + 184);
    v62 = v11;
    v63 = v11;
    if ( v9 )
    {
      v12 = *(unsigned __int8 *)(v9 + 88);
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v70 = 0LL;
    v9 = 0LL;
    v58 = 0LL;
    v11 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 || (*(_DWORD *)(v11 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121956u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186135;
    goto LABEL_232;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v26 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x121960u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v26;
    }
    v50 = 1186145;
LABEL_180:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v50);
    return v26;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12196Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186157;
    goto LABEL_232;
  }
  v13 = *v7;
  if ( !v13 )
  {
    goto LABEL_11;
  }
  if ( (dword_1400998B8 & 0x400) != 0 )
  {
    v26 = -1073740762;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 0x121979u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v26;
    }
    v50 = 1186170;
    goto LABEL_180;
  }
  if ( (unsigned __int16)(v13 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12198Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186191;
LABEL_232:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v52);
    return 3221225485LL;
  }
  v69 = 1;
  if ( !*(_BYTE *)(v10 + 776) )
  {
    v26 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x121988u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v26;
    }
    v50 = 1186185;
    goto LABEL_180;
  }
LABEL_11:
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v26 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x121999u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v26;
    }
    v50 = 1186202;
    goto LABEL_180;
  }
  if ( !*(_QWORD *)(v8 + 16) )
  {
    goto LABEL_25;
  }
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
          {
            ExReleaseResourceLite(*v17);
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 1432LL), Executive, 0, 0, 0LL);
          goto LABEL_18;
        }
      }
    }
    if ( v15 )
    {
      break;
    }
LABEL_18:
    v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
    v16 = (PERESOURCE *)(v14 + 112);
    v17 = (PERESOURCE *)(v14 + 112);
    if ( !v15 )
    {
      goto LABEL_24;
    }
  }
  v59 = 0;
  for ( i = 0; ; ++i )
  {
    v59 = i;
    if ( i >= 2 )
    {
      break;
    }
    v19 = *(_QWORD *)(a1 + 8LL * i + 48);
    if ( !v19 || v19 == v62 )
    {
      *(_QWORD *)(a1 + 8LL * i + 48) = v62;
      break;
    }
  }
LABEL_24:
  v68 = 1;
  v6 = v66;
  v9 = v58;
  v5 = v61;
LABEL_25:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v20 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL);
  if ( v20 && (*(_DWORD *)(v20 + 4) & 1) != 0 )
  {
    goto LABEL_55;
  }
  v21 = 0;
  if ( *(_QWORD *)(a1 + 400) || v9 && (v22 = *(_QWORD *)(v9 + 80)) != 0 && *(_QWORD *)(v22 + 8) && *(_QWORD *)(v22 + 56) )
  {
    v21 = 1;
  }
  if ( v21 )
  {
LABEL_55:
    v26 = -1072103338;
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1186228;
      goto LABEL_58;
    }
    goto LABEL_56;
  }
  v23 = *(_DWORD *)(v8 + 512);
  if ( (v23 & 0x4000000) != 0 )
  {
    v26 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1186233;
      goto LABEL_58;
    }
    goto LABEL_56;
  }
  if ( (v23 & 0x10000) != 0 )
  {
    v26 = -1073741202;
    goto LABEL_113;
  }
  if ( (v23 & 0x1000000) != 0 )
  {
    v26 = -1073741816;
LABEL_113:
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1186238;
      goto LABEL_58;
    }
    goto LABEL_56;
  }
  if ( _bittest16((const signed __int16 *)(v8 + 460), 0xEu) )
  {
    v26 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1186250;
      goto LABEL_58;
    }
    goto LABEL_56;
  }
  v24 = *(_QWORD *)(v6 + 24);
  if ( v24 && (*(_BYTE *)(v24 + 7) & 0xF0u) >= 0x40 )
  {
    v25 = *(_DWORD *)(v24 + 104);
  }
  else
  {
    v25 = 0;
  }
  if ( v25 )
  {
    v26 = -1073740601;
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1186263;
      goto LABEL_58;
    }
    goto LABEL_56;
  }
  if ( (v23 & 0x400000) == 0 )
  {
    if ( *(_DWORD *)(v8 + 256) == 160 && !*(_DWORD *)(v8 + 736) )
    {
      NtfsUpdateIndexScbFromAttribute(a1, v8, 0LL, 0);
    }
    if ( *(_WORD *)v8 == 1795 || *(_WORD *)v8 == 1796 )
    {
      NtfsChangeAttributeCompression(a1, v8, v70, v9, v69 | *(_WORD *)(v8 + 460) & 0xFF00);
      LODWORD(v27) = 0;
      goto LABEL_48;
    }
    if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v8, 0LL);
    }
    v26 = NtfsEnforceReservation((_QWORD *)a1, v8);
    v27 = 0LL;
    if ( (v26 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && v26 < 0xFFFFFFED
        && v26 != -1073741802
        && v26 != -1073741807
        && v26 + 2147483643 > 1
        && v26 != -1073741608 )
      {
        v30 = 1186319;
        goto LABEL_58;
      }
      goto LABEL_49;
    }
    v28 = v5[2];
    if ( v28 == -1 )
    {
      if ( (*(_DWORD *)(v8 + 512) & 0x40000) != 0 )
      {
        goto LABEL_48;
      }
      v29 = v69;
      if ( (unsigned __int8)*(_WORD *)(v8 + 460) == (_WORD)v69 )
      {
        goto LABEL_48;
      }
      if ( (_WORD)v69 )
      {
        if ( !*(_QWORD *)(v8 + 280) )
        {
          NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
        }
        NtfsChangeAttributeCompression(a1, v8, v70, v58, v29 | *(_WORD *)(v8 + 460) & 0xFF00);
        *(_QWORD *)(v8 + 464) = *(_QWORD *)(v8 + 40);
        SetFlagInterlocked((unsigned int *)(v8 + 200), 0x80000u);
        v27 = 0LL;
      }
      else
      {
        ClearFlagInterlocked((unsigned int *)(v8 + 200), 0x80000);
      }
      *(_DWORD *)(v8 + 512) |= 0x40000u;
      v31 = v61;
      v61[2] = v27;
      v31[4] = v27;
      v28 = v27;
LABEL_73:
      v57.LowPart = v28;
      v57.HighPart = v61[4];
      if ( v61[6] > 5u )
      {
        NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v8 + 32), 0x27600121A98LL);
        LODWORD(v27) = 0;
        v26 = -1073741697;
        if ( NtfsStatusDebugFlags )
        {
          v30 = 1186457;
          goto LABEL_58;
        }
        goto LABEL_49;
      }
      if ( (*(_DWORD *)(v8 + 200) & 8) != 0 )
      {
        goto LABEL_77;
      }
      v65 = *(_QWORD *)(v8 + 472);
      NtfsReleaseAllResources(a1);
      v68 = 0;
      LOBYTE(v56) = 1;
      LOBYTE(Timeout) = 1;
      v26 = NtfsFlushStreamThroughCache(a1, a2, v8, &v57, (__int64)Timeout, v56, &v68);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      v27 = 0LL;
      if ( (v26 & 0x80000000) != 0 )
      {
        goto LABEL_49;
      }
      v64 = *(_QWORD *)(v8 + 472);
LABEL_77:
      v32 = v69;
      if ( (_WORD)v69 )
      {
        v33 = NtfsTelemetryGuard(0x200u);
        v27 = 0LL;
        v34 = v58;
        if ( v33 )
        {
          NtfsTelemetryCompression((__int64)v70, (unsigned __int16 *)(v58 + 16), v65, v64);
          v27 = 0LL;
        }
      }
      else
      {
        v34 = v58;
      }
      if ( !v32 )
      {
        if ( v68 == (_BYTE)v27 && *(_QWORD *)(v8 + 16) != v27 )
        {
          v35 = v62;
          if ( NtfsAcquirePagingResourceExclusive(a1, v62, 1u) )
          {
            v60 = 0;
            for ( j = 0; ; ++j )
            {
              v60 = j;
              if ( j >= 2 )
              {
                break;
              }
              v37 = *(_QWORD *)(a1 + 8LL * j + 48);
              if ( !v37 || v37 == v35 )
              {
                *(_QWORD *)(a1 + 8LL * j + 48) = v35;
                break;
              }
            }
          }
          v68 = 1;
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
        v38 = *(_DWORD *)(v8 + 512);
        if ( (v38 & 0x10000) != 0 )
        {
          v26 = -1073741202;
          goto LABEL_132;
        }
        if ( (v38 & 0x1000000) != 0 )
        {
          v26 = -1073741816;
LABEL_132:
          LODWORD(v27) = 0;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1186533;
LABEL_58:
            NtfsStatusTraceAndDebugInternal(0LL, v26, v30);
            goto LABEL_56;
          }
          goto LABEL_49;
        }
        if ( (*(_DWORD *)(v8 + 200) & 8) == 0 )
        {
          v39 = -*(_DWORD *)(v8 + 452) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v8 + 452) - 1);
          v40 = v70;
          if ( v39 < *(_QWORD *)(v8 + 24) )
          {
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL),
              (_CC_FILE_SIZES *)v8,
              v39 >> *((_BYTE *)v70 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
          }
          if ( *(__int16 *)(v8 + 460) < 0 )
          {
            v41 = *(_QWORD *)(v8 + 464);
            if ( v41 <= *(_QWORD *)(v8 + 40) )
            {
              v41 = *(_QWORD *)(v8 + 40);
            }
            v42 = -*(_DWORD *)(v8 + 452) & (unsigned __int64)(*(_DWORD *)(v8 + 452) - 1 + v41);
            v43 = *(_QWORD *)(v8 + 24);
            if ( v42 < v43 )
            {
              NtfsDeleteAllocation(
                a1,
                *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL),
                (_CC_FILE_SIZES *)v8,
                v42 >> *((_BYTE *)v40 + 488),
                (v43 >> *((_BYTE *)v40 + 488)) - 1,
                1,
                1);
            }
          }
          if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
          {
            v44 = *(_QWORD *)(v8 + 472);
            v45 = *(_QWORD *)(v8 + 184);
            if ( *(_QWORD *)(v45 + 160) != v44 )
            {
              *(_QWORD *)(v45 + 160) = v44;
              *(_DWORD *)(*(_QWORD *)(v8 + 184) + 184LL) |= 0x40000000u;
            }
          }
          SetFlagInterlocked((unsigned int *)(v8 + 200), 1u);
        }
        NtfsChangeAttributeCompression(a1, v8, v70, v34, *(_WORD *)(v8 + 460) & 0xFF00);
        LODWORD(v27) = 0;
        *(_QWORD *)(v8 + 464) = 0LL;
        if ( *(_QWORD *)(v8 + 616) )
        {
          if ( *(__int16 *)(v8 + 460) < 0 )
          {
            NtfsDeletePreciseReservation(v8);
          }
          else
          {
            NtfsDeleteReservedBitmap(v8);
          }
          LODWORD(v27) = 0;
        }
        *(_DWORD *)(v8 + 512) &= ~0x40000u;
      }
    }
    else
    {
      if ( (_WORD)v69 )
      {
        goto LABEL_73;
      }
      if ( (*(_DWORD *)(v8 + 200) & 0x80000) != 0 )
      {
        ClearFlagInterlocked((unsigned int *)(v8 + 200), 0x80000);
        v5[2] = v27;
        v5[4] = v27;
        v28 = v27;
      }
      if ( *(_BYTE *)(v8 + 460) != (_BYTE)v27 )
      {
        goto LABEL_73;
      }
    }
LABEL_48:
    v26 = v27;
    goto LABEL_49;
  }
  v26 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    v30 = 1186272;
    goto LABEL_58;
  }
LABEL_56:
  LODWORD(v27) = 0;
LABEL_49:
  if ( v61[2] != -1 )
  {
    if ( *(_BYTE *)(v8 + 460) )
    {
      SetFlagInterlocked((unsigned int *)(v8 + 200), 0x80000u);
    }
    *(_DWORD *)(v8 + 512) &= ~0x40000u;
  }
  if ( v68 != (_BYTE)v27 )
  {
    v46 = (unsigned int)v27;
    v47 = v62;
    v48 = 2LL;
    while ( (unsigned int)v46 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v46 + 48) == v62 )
      {
        goto LABEL_157;
      }
      v46 = (unsigned int)(v46 + 1);
    }
    if ( !a1 || *(_DWORD *)(a1 + 28) == (_DWORD)v27 )
    {
      NtfsReleasePagingResourcePriv(v46, v62);
      if ( a1 )
      {
        v54 = (_QWORD *)(a1 + 48);
        do
        {
          if ( *v54 == v47 )
          {
            *v54 = 0LL;
          }
          ++v54;
          --v48;
        }
        while ( v48 );
      }
    }
    else
    {
      for ( k = v27; k < 2; ++k )
      {
        v53 = *(_QWORD *)(a1 + 8LL * k + 48);
        if ( !v53 || v53 == v62 )
        {
          *(_QWORD *)(a1 + 8LL * k + 48) = v62;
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
    v50 = 1186819;
    goto LABEL_180;
  }
  return v26;
}
