/*
 * XREFs of NtfsSetSparse @ 0x1C00E7B34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0103B44 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r15
  int v11; // eax
  __int64 i; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // r9d
  __int16 v17; // ax
  __int16 v18; // ax
  unsigned __int32 v19; // esi
  int v21; // r8d
  void *v22; // r8
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // r15
  unsigned int v26; // eax
  __int64 v27; // rcx
  char *v28; // r12
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rcx
  int v32; // r8d
  signed int v33; // eax
  __int64 v34; // rcx
  int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // [rsp+0h] [rbp-F8h] BYREF
  NTSTATUS v40; // [rsp+50h] [rbp-A8h]
  _DWORD Size[3]; // [rsp+54h] [rbp-A4h]
  int v42[2]; // [rsp+60h] [rbp-98h]
  __int64 *v43; // [rsp+68h] [rbp-90h]
  int v44[2]; // [rsp+70h] [rbp-88h]
  __int64 v45; // [rsp+78h] [rbp-80h]
  unsigned int v46; // [rsp+80h] [rbp-78h]
  __int64 v47; // [rsp+88h] [rbp-70h]
  int v48[2]; // [rsp+90h] [rbp-68h]
  int v49[2]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-58h]
  _DWORD *v51; // [rsp+A8h] [rbp-50h]
  PETHREAD CurrentThread; // [rsp+B0h] [rbp-48h]
  char v53; // [rsp+108h] [rbp+10h]
  unsigned int v54; // [rsp+110h] [rbp+18h]
  __int64 v55; // [rsp+118h] [rbp+20h]

  v43 = &v39;
  v4 = 1;
  v53 = 1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)v48 = v7;
  v8 = 0;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)v42 = v9;
    v10 = *(_QWORD *)(v6 + 32);
    v55 = v10;
    if ( !v10 )
    {
LABEL_28:
      v19 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1202663);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v19;
      v21 = 1202664;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v21);
      return v19;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v55 = 0LL;
    v11 = 1;
    v9 = *(_QWORD *)v42;
  }
  if ( v11 != 2 )
    goto LABEL_28;
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v53 = v4;
  }
  if ( *(_BYTE *)(v9 + 786) < 2u )
  {
    v19 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 1202696);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v21 = 1202697;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v19 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1202706);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v21 = 1202707;
    goto LABEL_32;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v19 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1202717);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v21 = 1202718;
    goto LABEL_32;
  }
  if ( !v4 )
  {
    v5 = 0x4000LL;
    if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 && !*(_QWORD *)(v7 + 488) )
    {
      v19 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1202735);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v19;
      v21 = 1202736;
      goto LABEL_32;
    }
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v19 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1202747);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v21 = 1202748;
    goto LABEL_32;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v10 + 100);
  NtfsAcquirePagingResourceExclusive(v5, *(_QWORD *)(v7 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v13 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v13 || v13 == *(_QWORD *)(v7 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v7 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v7);
  v14 = *(_DWORD *)(v7 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v40 = -1073741202;
LABEL_60:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v40, 1202770);
    NtfsExtendedCompleteRequestInternal(a1, a2, v40, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v40, 1202771);
    return (unsigned int)v40;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v40 = -1073741816;
    goto LABEL_60;
  }
  v40 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103351, 1202782);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103351, 1202783);
    return 3222863945LL;
  }
  if ( v4 || (*(_WORD *)(v7 + 444) & 0x8000) == 0 || (*(_DWORD *)(v7 + 184) & 0x80008) != 0 )
    goto LABEL_21;
  v22 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  if ( (v16 & 0x40000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741823, 1202811);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 1202812);
    return 3221225473LL;
  }
  v23 = (__int64)(-*(_DWORD *)(v7 + 436) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v7 + 436) - 1)) >> *(_BYTE *)(v9 + 472);
  v50 = v23;
  while ( 2 )
  {
    v24 = 0LL;
    *(_QWORD *)v44 = 0LL;
    v45 = 0LL;
    while ( v24 < v23 )
    {
      v54 = 1 << *(_BYTE *)(v7 + 446);
      Size[0] = 0;
      v47 = v24;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 && !v22 )
        *(_QWORD *)&Size[1] = ExAllocatePoolWithTag((POOL_TYPE)528, 0x100000uLL, 0x6646744Eu);
      NtfsPreloadAllocation(a1, v7, 0LL, (*(__int64 *)(v7 + 24) >> *(_BYTE *)(v9 + 472)) - 1);
      while ( *(__int64 *)v44 < v23 )
      {
        v51 = (_DWORD *)(v7 + 436);
        if ( (unsigned int)(*(_DWORD *)(v7 + 436) + Size[0]) > 0x100000 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741749, 1202883);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, a2 != 0, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741749, 1202884);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741536, 1202893);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, 1u, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 1202894);
          local_unwind_0();
        }
        v7 = *(_QWORD *)v48;
        v25 = *(_QWORD *)v44;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v48 + 384LL,
                *(__int64 *)v44,
                (LONGLONG *)v49,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL)
          || *(_QWORD *)v49 == -1LL )
        {
          v27 = v47;
          if ( !Size[0] )
            v27 = v25;
          v47 = v27;
          Size[0] += *v51;
        }
        else
        {
          v26 = Size[0];
          if ( Size[0] )
          {
            v10 = v55;
            v9 = *(_QWORD *)v42;
            goto LABEL_109;
          }
        }
        *(_QWORD *)v44 = v54 + v25;
        v10 = v55;
        v9 = *(_QWORD *)v42;
      }
      v26 = Size[0];
LABEL_109:
      if ( v26 )
      {
        v28 = *(char **)&Size[1];
        if ( *(_QWORD *)&Size[1] )
        {
          memset(*(void **)&Size[1], 0, v26);
          v26 = Size[0];
        }
        NtfsWriteBytes(a1, v9, v7, (LARGE_INTEGER)(v47 << *(_BYTE *)(v9 + 472)), v28, v26, 0);
        v45 += Size[0];
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(v29, *(_QWORD *)(v7 + 168), 1u);
        v30 = 0;
        v46 = 0;
        while ( v30 < 2 )
        {
          v31 = *(_QWORD *)(a1 + 8LL * v30 + 40);
          if ( !v31 || v31 == *(_QWORD *)(v7 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * v30 + 40) = *(_QWORD *)(v7 + 168);
            break;
          }
          v46 = ++v30;
        }
        NtfsAcquireExclusiveScbEx(a1, v7);
        v32 = *(_DWORD *)(v7 + 496);
        if ( (v32 & 0x10000) != 0 )
          v33 = -1073741202;
        else
          v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v40 = v33;
        if ( v33 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v40, 1202948);
          NtfsExtendedCompleteRequestInternal(a1, a2, v40, a2 != 0, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v40, 1202949);
          local_unwind_0();
        }
        v34 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL);
        if ( v34 && (*(_DWORD *)(v34 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103351, 1202956);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, a2 != 0, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103351, 1202957);
          local_unwind_0();
LABEL_139:
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, a2 != 0, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 1202980);
          local_unwind_0();
        }
        else
        {
          if ( (*(_DWORD *)(v7 + 184) & 0x80008) != 0 || *(__int16 *)(v7 + 444) >= 0 )
          {
            v22 = *(void **)&Size[1];
            goto LABEL_149;
          }
          if ( (v35 & 0x40000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741823, 1202979);
            goto LABEL_139;
          }
        }
        v23 = (__int64)(-*(_DWORD *)(v7 + 436) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v7 + 436) - 1)) >> *(_BYTE *)(v9 + 472);
        v50 = v23;
      }
      v22 = *(void **)&Size[1];
      v24 = *(_QWORD *)v44;
    }
    if ( v45 )
      continue;
    break;
  }
LABEL_149:
  if ( v22 )
    ExFreePoolWithTag(v22, 0);
  v36 = -*(_DWORD *)(v9 + 340) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v9 + 340) - 1);
  if ( v36 < *(_QWORD *)(v7 + 24) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL),
      (struct _CC_FILE_SIZES *)v7,
      v36 >> *(_BYTE *)(v9 + 472),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      1);
  if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
  {
    v37 = *(_QWORD *)(v7 + 168);
    v38 = *(_QWORD *)(v7 + 456);
    if ( *(_QWORD *)(v37 + 144) != v38 )
    {
      *(_QWORD *)(v37 + 144) = v38;
      *(_DWORD *)(*(_QWORD *)(v7 + 168) + 168LL) |= 0x40000000u;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(v7 + 184), 1u);
  v7 = *(_QWORD *)v48;
  v4 = v53;
LABEL_21:
  v17 = *(_WORD *)(v7 + 444);
  if ( v4 )
    v18 = v17 | 0x8000;
  else
    v18 = v17 & 0x7FFF;
  NtfsChangeAttributeCompression(a1, v18);
  if ( !v4 && (*(_DWORD *)(v7 + 184) & 0x80008) == 0 && *(_BYTE *)(v7 + 444) == 0 && *(_QWORD *)(v7 + 568) )
    NtfsDeleteReservedBitmap(v7);
  *(_DWORD *)(v7 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v40 )
      NtfsStatusTraceAndDebugInternal(a1, v40, 1203103);
  }
  v19 = v40;
  LOBYTE(v8) = v40 >= 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v40, 1u, v8);
  return v19;
}
