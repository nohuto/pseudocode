/*
 * XREFs of NtfsSetSparse
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     _local_unwind_0
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsDeleteReservedBitmap
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsReleaseAllResources
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBytes
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // rcx
  _FILE_OBJECT *v6; // rdx
  unsigned __int64 FsContext; // r14
  __int64 FsContext2; // r13
  __int64 v9; // r15
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // r11
  unsigned __int16 v17; // dx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r10d
  __int64 v21; // rbx
  unsigned __int16 v22; // r8
  __int64 v23; // r11
  int v24; // edx
  int v25; // r10d
  __int64 v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rcx
  int v30; // r8d
  _QWORD *v31; // r11
  __int64 v32; // rax
  int v33; // r8d
  int v34; // eax
  PVOID v35; // r10
  __int64 v36; // rdx
  unsigned int v37; // ecx
  __int64 v38; // r12
  __int64 v39; // rax
  unsigned int v40; // r13d
  __int64 v41; // rcx
  char v42; // al
  char *v43; // rbx
  __int64 v44; // rbx
  unsigned int i; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // r8d
  __int64 v50; // rax
  int v51; // r8d
  int v52; // eax
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rcx
  __int16 v56; // cx
  __int16 v57; // ax
  __int16 v58; // cx
  int v59; // eax
  __int64 v60; // [rsp+0h] [rbp-108h] BYREF
  PLONGLONG v61; // [rsp+20h] [rbp-E8h]
  PLONGLONG v62; // [rsp+28h] [rbp-E0h]
  __int64 v63; // [rsp+30h] [rbp-D8h]
  PULONG v64; // [rsp+38h] [rbp-D0h]
  __int64 v65; // [rsp+40h] [rbp-C8h]
  __int64 v66; // [rsp+48h] [rbp-C0h]
  __int64 v67; // [rsp+50h] [rbp-B8h]
  __int64 v68; // [rsp+58h] [rbp-B0h]
  __int64 v69; // [rsp+60h] [rbp-A8h]
  __int64 v70; // [rsp+68h] [rbp-A0h]
  PVOID Buffer; // [rsp+70h] [rbp-98h]
  int v72[2]; // [rsp+78h] [rbp-90h]
  unsigned int v73; // [rsp+80h] [rbp-88h]
  __int64 *v74; // [rsp+88h] [rbp-80h]
  _QWORD *v75; // [rsp+90h] [rbp-78h]
  unsigned int v76; // [rsp+98h] [rbp-70h]
  __int64 v77; // [rsp+A0h] [rbp-68h]
  int v78[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-58h]
  unsigned int v80; // [rsp+B8h] [rbp-50h]
  __int64 v81; // [rsp+C0h] [rbp-48h]
  _FILE_OBJECT *v82; // [rsp+C8h] [rbp-40h]
  char v83; // [rsp+118h] [rbp+10h]
  unsigned int v84; // [rsp+120h] [rbp+18h]
  __int64 v85; // [rsp+128h] [rbp+20h]

  v74 = &v60;
  v4 = 1;
  v83 = 1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  v82 = v6;
  FsContext = (unsigned __int64)v6->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)v6->FsContext2;
    v85 = FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v10 = *(_QWORD *)(FsContext + 184);
    if ( !FsContext2 )
    {
LABEL_6:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123546u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1193287;
LABEL_60:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      return 3221225485LL;
    }
    v11 = *(unsigned __int8 *)(FsContext2 + 88);
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v85 = 0LL;
    v10 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2 )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v83 = v4;
  }
  if ( *(_BYTE *)(v9 + 778) < 2u )
  {
    v13 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123564u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1193317;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v13 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x12356Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1193327;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v13 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x123578u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1193337;
    goto LABEL_17;
  }
  v15 = *(unsigned __int16 *)(FsContext2 + 104);
  if ( (v15 & 0x102) == 0 && !v6->WriteAccess )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v16 = *(_QWORD *)(v9 + 248);
      v17 = *(_WORD *)(v16 + 6);
      if ( v17 > 0x40u || (v17 & 1) != 0 )
      {
        v17 = 0;
      }
      v18 = *(unsigned __int16 *)(FsContext2 + 104);
      v19 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
      v20 = *(unsigned __int16 *)(v9 + 7872) >> 1;
      LODWORD(v70) = 0;
      LODWORD(v69) = v18;
      v68 = *(_QWORD *)(FsContext2 + 24);
      LODWORD(v67) = v19;
      v66 = *(_QWORD *)(v10 + 8);
      v65 = v10;
      v64 = (PULONG)(v16 + 32);
      LODWORD(v63) = v17 >> 1;
      v62 = *(PLONGLONG *)(v9 + 7880);
      LODWORD(v61) = v20;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v19,
        &fsctrl_c13699,
        KeGetCurrentThread(),
        v9,
        v61,
        v62,
        v63,
        v16 + 32,
        v10,
        v66,
        v67,
        v68,
        v69,
        v70);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x123593u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1193364;
    goto LABEL_17;
  }
  if ( !v4 && (*(_WORD *)(FsContext + 460) & 0x4000) != 0 && !*(_QWORD *)(FsContext + 504) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v21 = *(_QWORD *)(v9 + 248);
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)(FsContext + 184);
      v24 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
      v25 = *(unsigned __int16 *)(v9 + 7872) >> 1;
      LODWORD(v70) = *(unsigned __int16 *)(FsContext + 460);
      LODWORD(v69) = v15;
      v68 = *(_QWORD *)(FsContext2 + 24);
      LODWORD(v67) = v24;
      v66 = *(_QWORD *)(v23 + 8);
      v65 = v23;
      v64 = (PULONG)(v21 + 32);
      LODWORD(v63) = v22 >> 1;
      v62 = *(PLONGLONG *)(v9 + 7880);
      LODWORD(v61) = v25;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v15,
        &fsctrl_c13742,
        KeGetCurrentThread(),
        v9,
        v61,
        v62,
        v63,
        v21 + 32,
        v23,
        v66,
        v67,
        v68,
        v69,
        v70);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1235BEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1193407;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1235CAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v12 = 1193419;
    goto LABEL_60;
  }
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(FsContext2 + 100);
  v27 = *(_QWORD *)(FsContext + 184);
  if ( NtfsAcquirePagingResourceExclusive(a1, v27, 1u) )
  {
    v28 = 0LL;
    v29 = (_QWORD *)(a1 + 48);
    while ( *v29 && *v29 != v27 )
    {
      v28 = (unsigned int)(v28 + 1);
      ++v29;
      if ( (unsigned int)v28 >= 2 )
      {
        goto LABEL_69;
      }
    }
    *(_QWORD *)(a1 + 8 * v28 + 48) = v27;
  }
LABEL_69:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  v30 = *(_DWORD *)(FsContext + 512);
  if ( (v30 & 0x10000) != 0 )
  {
    v13 = -1073741202;
  }
  else
  {
    v13 = (v30 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  LODWORD(v31) = 0;
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x1235E1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0, (v13 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1193442;
    goto LABEL_17;
  }
  v32 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
  if ( v32 && (*(_DWORD *)(v32 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, FsContext2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 0x1235EDu);
      LODWORD(v31) = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, a2 != 0, (int)v31);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1235EEu);
      return 3222863945LL;
    }
    return 3222863945LL;
  }
  if ( v4
    || *(__int16 *)(FsContext + 460) >= (__int16)v31
    || (v34 = *(_DWORD *)(FsContext + 200), (v34 & 0x80000) != 0)
    || (v34 & 8) != 0 )
  {
LABEL_176:
    v56 = *(_WORD *)(FsContext + 460);
    v57 = v56 & 0x7FFF;
    v58 = v56 | 0x8000;
    if ( !v4 )
    {
      v58 = v57;
    }
    NtfsChangeAttributeCompression(a1, FsContext, (unsigned int *)v9, FsContext2, v58);
    if ( !v4 )
    {
      v59 = *(_DWORD *)(FsContext + 200);
      if ( (v59 & 8) == 0 && (v59 & 0x80000) == 0 && !*(_BYTE *)(FsContext + 460) && *(_QWORD *)(FsContext + 616) )
      {
        NtfsDeleteReservedBitmap(FsContext);
      }
    }
    *(_DWORD *)(FsContext + 456) = 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( NtfsStatusDebugFlags && v13 && v13 != 294 && v13 - 298 > 1 && v13 + 2147483643 > 1 && v13 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x123737u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0, (v13 & 0x80000000) == 0);
    return v13;
  }
  v35 = v31;
  Buffer = v31;
  v36 = 0x100000LL;
  if ( (v33 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x12360Bu);
      LODWORD(v31) = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, a2 != 0, (int)v31);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x12360Cu);
    }
    return 3221225473LL;
  }
  v37 = *(_DWORD *)(FsContext + 452);
  if ( v37 > 0x100000 )
  {
    v36 = v37;
  }
  v79 = v36;
  v38 = (__int64)(-v37 & (*(_QWORD *)(FsContext + 32) + (int)(v37 - 1))) >> *(_BYTE *)(v9 + 488);
  v81 = v38;
  v75 = v31;
  while ( 1 )
  {
    v39 = (__int64)v31;
    *(_QWORD *)v72 = v31;
    v75 = v31;
LABEL_98:
    if ( v39 < v38 )
    {
      break;
    }
    if ( v75 <= v31 )
    {
      goto LABEL_168;
    }
  }
  v84 = 1 << *(_BYTE *)(FsContext + 462);
  v40 = (unsigned int)v31;
  v76 = (unsigned int)v31;
  v77 = v39;
  if ( _bittest16((const signed __int16 *)(FsContext + 460), 0xEu) && !v35 )
  {
    Buffer = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)v36, 'fFtN');
    v31 = 0LL;
  }
  NtfsPreloadAllocationInternal(a1, FsContext, 0, 0LL, (*(__int64 *)(FsContext + 24) >> *(_BYTE *)(v9 + 488)) - 1, v31);
  v41 = *(_QWORD *)v72;
  v31 = 0LL;
  while ( v41 < v38 && v40 + *(_DWORD *)(FsContext + 452) <= (unsigned int)v79 )
  {
    *(_QWORD *)v78 = 0LL;
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000004B, 0x12365Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x12365Fu);
      }
      local_unwind_0((__int64)v74, (__int64)&loc_1402269D1);
      return 3221225547LL;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 0x123668u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x123669u);
      }
      local_unwind_0((__int64)v74, (__int64)&loc_140226A4C);
      return 3221225760LL;
    }
    v42 = NtfsLookupNtfsMcbEntryWithSyncFlag(FsContext + 400, *(__int64 *)v72, (LONGLONG *)v78, 0LL, 0LL, 0LL, 0LL, 0LL);
    v31 = 0LL;
    if ( !v42 || *(_QWORD *)v78 == -1LL )
    {
      v47 = v77;
      v48 = *(_QWORD *)v72;
      if ( !v40 )
      {
        v47 = *(_QWORD *)v72;
      }
      v77 = v47;
      v40 += *(_DWORD *)(FsContext + 452);
      v76 = v40;
    }
    else
    {
      if ( v40 )
      {
        break;
      }
      v48 = *(_QWORD *)v72;
    }
    v41 = v84 + v48;
    *(_QWORD *)v72 = v41;
  }
  if ( !v40 )
  {
    FsContext2 = v85;
    goto LABEL_164;
  }
  v43 = (char *)Buffer;
  if ( Buffer )
  {
    memset(Buffer, 0, v40);
  }
  NtfsWriteBytes(a1, v9, FsContext, (LARGE_INTEGER)(v77 << *(_BYTE *)(v9 + 488)), v43, v40, 0);
  v75 = (_QWORD *)((char *)v75 + v40);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  v44 = *(_QWORD *)(FsContext + 184);
  if ( NtfsAcquirePagingResourceExclusive(a1, v44, 1u) )
  {
    v73 = 0;
    for ( i = 0; ; ++i )
    {
      v73 = i;
      if ( i >= 2 )
      {
        break;
      }
      v46 = *(_QWORD *)(a1 + 8LL * i + 48);
      if ( !v46 || v46 == v44 )
      {
        *(_QWORD *)(a1 + 8LL * i + 48) = v44;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  v49 = *(_DWORD *)(FsContext + 512);
  if ( (v49 & 0x10000) != 0 )
  {
    v13 = -1073741202;
  }
  else
  {
    v13 = (v49 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v80 = v13;
  LODWORD(v31) = 0;
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x12369Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0, (v13 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v13, 0x1236A0u);
    }
    local_unwind_0((__int64)v74, (__int64)&loc_140226C58);
    return v13;
  }
  v50 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
  if ( v50 && (*(_DWORD *)(v50 + 4) & 1) != 0 || (FsContext2 = v85, TxfIsCurrentHandleInTransaction(a1, v85)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 0x1236A7u);
      LODWORD(v31) = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, a2 != 0, (int)v31);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1236A8u);
    }
    local_unwind_0((__int64)v74, (__int64)&loc_140226D03);
    return 3222863945LL;
  }
  if ( *(__int16 *)(FsContext + 460) >= (__int16)v31
    || (v52 = *(_DWORD *)(FsContext + 200), (v52 & 0x80000) != 0)
    || (v52 & 8) != 0 )
  {
    v35 = Buffer;
LABEL_168:
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
    }
    v53 = -*(_DWORD *)(v9 + 356) & (*(_QWORD *)(FsContext + 32) + *(_DWORD *)(v9 + 356) - 1);
    if ( v53 < *(_QWORD *)(FsContext + 24) )
    {
      NtfsDeleteAllocation(
        a1,
        v82,
        (_CC_FILE_SIZES *)FsContext,
        v53 >> *(_BYTE *)(v9 + 488),
        0x7FFFFFFFFFFFFFFFLL,
        1,
        1);
    }
    if ( (*(_DWORD *)(FsContext + 200) & 0x10) != 0 )
    {
      v54 = *(_QWORD *)(FsContext + 472);
      v55 = *(_QWORD *)(FsContext + 184);
      if ( *(_QWORD *)(v55 + 160) != v54 )
      {
        *(_QWORD *)(v55 + 160) = v54;
        *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 184LL) |= 0x40000000u;
      }
    }
    SetFlagInterlocked((unsigned int *)(FsContext + 200), 1u);
    v4 = v83;
    goto LABEL_176;
  }
  if ( (v51 & 0x40000) == 0 )
  {
    v38 = (__int64)(-*(_DWORD *)(FsContext + 452) & (*(_QWORD *)(FsContext + 32) + *(_DWORD *)(FsContext + 452) - 1)) >> *(_BYTE *)(v9 + 488);
    v81 = v38;
LABEL_164:
    LODWORD(v36) = v79;
    v39 = *(_QWORD *)v72;
    v35 = Buffer;
    goto LABEL_98;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x1236BEu);
    LODWORD(v31) = 0;
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, a2 != 0, (int)v31);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1236BFu);
  }
  local_unwind_0((__int64)v74, (__int64)&loc_140226DA9);
  return 3221225473LL;
}
