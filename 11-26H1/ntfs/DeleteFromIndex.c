/*
 * XREFs of DeleteFromIndex @ 0x1401529A0
 * Callers:
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     DeleteSimple @ 0x14012CE60 (DeleteSimple.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     PruneIndex @ 0x140153A30 (PruneIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 *PoolWithTag; // r14
  LARGE_INTEGER *v8; // rsi
  __int64 v9; // r12
  LARGE_INTEGER v10; // r13
  __int64 v11; // rsi
  unsigned int *v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // r13
  unsigned __int16 *QuadPart; // rdi
  __int64 MoveableIndexRoot; // rsi
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r10
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rsi
  __int64 v30; // rdi
  int v31; // eax
  unsigned __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned int v34; // r11d
  int v35; // edx
  const void *v36; // r9
  LARGE_INTEGER *v37; // rsi
  int LowPart; // r8d
  int v39; // r10d
  int v40; // ecx
  bool v41; // sf
  unsigned int v42; // r10d
  int Bcb; // [rsp+20h] [rbp-138h]
  int v44; // [rsp+28h] [rbp-130h]
  __int64 v45; // [rsp+70h] [rbp-E8h]
  unsigned int v46; // [rsp+70h] [rbp-E8h]
  __int64 v47; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER v48; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER *v49; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER *v50; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v52; // [rsp+B0h] [rbp-A8h]
  __int64 v53; // [rsp+B8h] [rbp-A0h]
  unsigned __int16 *v54; // [rsp+C0h] [rbp-98h]
  __int64 v55; // [rsp+C8h] [rbp-90h]
  char *v56; // [rsp+D0h] [rbp-88h]
  LARGE_INTEGER v57; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-78h]
  LARGE_INTEGER v59; // [rsp+F0h] [rbp-68h]
  __int64 v60; // [rsp+F8h] [rbp-60h]
  __int64 v61; // [rsp+100h] [rbp-58h]
  LARGE_INTEGER *v63; // [rsp+170h] [rbp+18h]
  LARGE_INTEGER *v64; // [rsp+170h] [rbp+18h]
  unsigned __int32 HighPart; // [rsp+170h] [rbp+18h]
  __int64 v66; // [rsp+170h] [rbp+18h]
  __int64 v67; // [rsp+178h] [rbp+20h]
  int v68; // [rsp+178h] [rbp+20h]

  PoolWithTag = 0LL;
  v8 = *(LARGE_INTEGER **)(a3 + 304);
  v47 = (__int64)v8;
  v48.QuadPart = 0LL;
  v49 = 0LL;
  v9 = 0LL;
  v10 = v8[3];
  if ( (*(_BYTE *)(v10.QuadPart + 12) & 1) != 0 )
  {
    v52 = 0LL;
    v48 = v10;
    v49 = v8;
    v11 = *(_QWORD *)(a3 + 104);
    v47 = v11;
    *(_QWORD *)(a3 + 304) = v11;
    v12 = (unsigned int *)(*(_QWORD *)(v11 + 8) + 24LL);
    v13 = (unsigned __int64)v12 + *v12;
    v52 = v13;
    if ( v13 < (unsigned __int64)v12 || (v14 = v12[2], v13 + 16 > (unsigned __int64)v12 + v14) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        1319590,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x125001422A6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1422A6u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1319590LL);
    }
    do
    {
      v10.QuadPart = v13;
      v13 += *(unsigned __int16 *)(v13 + 8);
      v52 = v13;
      if ( v13 < (unsigned __int64)v12 || v13 + 16 > (unsigned __int64)v12 + v14 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          1319601,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x126001422B1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1422B1u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1319601LL);
      }
      if ( !*(_WORD *)(v13 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, a3, v11, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1422BDu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1319613LL);
      }
    }
    while ( (*(_BYTE *)(v13 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v10.QuadPart + 8) + 8LL,
                                        0x4946744Eu);
    memmove(PoolWithTag, (const void *)v10.QuadPart, *(unsigned __int16 *)(v10.QuadPart + 8));
  }
  v59 = v10;
  v50 = *(LARGE_INTEGER **)(a2 + 192);
  v15 = *(_QWORD *)(a3 + 304);
  if ( v15 == *(_QWORD *)(a3 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
    v67 = MoveableIndexRoot;
    v64 = *(LARGE_INTEGER **)(a3 + 8);
    v22 = *(_QWORD *)(a2 + 184);
    v23 = *(_QWORD *)(v22 + 96);
    if ( *(_QWORD *)(a3 + 48) )
      v24 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v24 = *(unsigned int *)(v22 + 8);
    v25 = *(unsigned int *)(*(_QWORD *)(v22 + 96) + 360LL);
    v57.QuadPart = v24 << *(_BYTE *)(v23 + 492);
    v26 = *(_QWORD *)(v23 + 48);
    v45 = v26;
    if ( v57.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v21,
        (_DWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
        *(_QWORD *)(v26 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v45 + 184) + 8LL),
        *(_QWORD *)(v45 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 280), &v57, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a3 + 16)) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    v27 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a3 + 48) )
      v28 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v28 = *(unsigned int *)(v27 + 8);
    v64[1] = NtfsWriteLog(
               a1,
               v50[6].QuadPart,
               *(void **)(a3 + 16),
               13,
               0LL,
               0,
               12,
               (__int64 *)v10.QuadPart,
               *(unsigned __int16 *)(v10.QuadPart + 8),
               v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
               (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v64,
               LOWORD(v10.LowPart) - (unsigned __int16)MoveableIndexRoot,
               v50[45].LowPart);
    v29 = *(unsigned __int16 *)(MoveableIndexRoot + 20) + 16LL + MoveableIndexRoot;
    v30 = *(unsigned __int16 *)(v10.QuadPart + 8);
    memmove(
      (void *)v10.QuadPart,
      (const void *)(v30 + v10.QuadPart),
      v29 + *(unsigned int *)(v29 + 4) - (v30 + v10.QuadPart));
    v31 = v30;
    v32 = v67;
    *(_DWORD *)(v67 + 16) -= v31;
    *(_DWORD *)(v29 + 4) -= v31;
    *(_DWORD *)(v29 + 8) -= v31;
    v33 = *(unsigned int *)(v67 + 4);
    v34 = *(_DWORD *)(v67 + 4) - v31;
    v46 = v34;
    v35 = v34 - v33;
    v68 = v34 - v33;
    v36 = (const void *)(v33 + v32);
    v60 = v33 + v32;
    v37 = v64;
    LowPart = v64[3].LowPart;
    v39 = LowPart - (v33 + v32);
    HighPart = v64[3].HighPart;
    v40 = HighPart - LowPart;
    v41 = (int)v37 + v39 < 0;
    v42 = (_DWORD)v37 + v39;
    v18 = a1;
    if ( v41
      || (v18 = a1, HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL))
      || v40 < 0
      || v42 >= LowPart
      || v32 > (unsigned __int64)v36
      || v35 > v40
      || LowPart <= -v35 )
    {
      v61 = 0x168000339E3LL;
      NtfsAttachCorruptionSimple(v18, 2, 2, 211427, 0, v44);
      NtfsAttachRepairInfoPriv(v18, 0, 0LL, (_LIST_ENTRY *)0x168000339E3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000032, 0x339E3u);
      NtfsRaiseStatusInternal(v18, 3221225522LL, 0LL, 0LL, 211427LL);
    }
    memmove((void *)(v32 + v34), v36, (int)v42);
    v37[3].LowPart += v68;
    *(_DWORD *)(v32 + 4) = v46;
  }
  else
  {
    v50 = 0LL;
    v63 = *(LARGE_INTEGER **)(v15 + 8);
    v50 = v63;
    v16 = *(unsigned int *)(a2 + 736);
    FileOffset.QuadPart = v63[2].QuadPart << *(_BYTE *)(a2 + 741);
    if ( FileOffset.QuadPart + v16 > *(_QWORD *)(a2 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        a4,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v16, *(_DWORD *)(a1 + 12) & 1, (PVOID *)v15) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    v63[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v15,
               15,
               0LL,
               0,
               14,
               (__int64 *)v10.QuadPart,
               *(unsigned __int16 *)(v10.QuadPart + 8),
               v63[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               LOWORD(v10.LowPart) - (unsigned __int16)v63,
               *(_DWORD *)(a2 + 736));
    v17 = *(unsigned __int16 *)(v10.QuadPart + 8);
    memmove(
      (void *)v10.QuadPart,
      (const void *)(v17 + v10.QuadPart),
      (size_t)&v63[3] + (unsigned int)v63[3].HighPart - (v17 + v10.QuadPart));
    v63[3].HighPart -= v17;
    v18 = a1;
  }
  if ( v47 != *(_QWORD *)(a3 + 96) )
  {
    PruneIndex(v18, a2, a3);
    v9 = *(_QWORD *)(a3 + 304);
    v58 = v9;
  }
  QuadPart = (unsigned __int16 *)v48.QuadPart;
  if ( v48.QuadPart )
  {
    if ( v49 == *(LARGE_INTEGER **)(a3 + 96) )
      QuadPart = (unsigned __int16 *)v49[3].QuadPart;
    v66 = *(_QWORD *)((char *)QuadPart + QuadPart[4] - 8);
    *(_QWORD *)(a3 + 304) = v49;
    DeleteSimple(v18, a2, QuadPart, a3);
    if ( QuadPart )
    {
      PoolWithTag[6] |= 1u;
      PoolWithTag[4] += 8;
      *(_QWORD *)((char *)PoolWithTag + PoolWithTag[4] - 8) = v66;
      if ( (unsigned __int8)AddToIndex(v18, a2, PoolWithTag, a3, 0LL, 1) )
        v58 = v9 + 64;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v53 = 0LL;
      v55 = 0LL;
      LODWORD(v56) = 0;
      v54 = PoolWithTag + 8;
      LODWORD(v53) = PoolWithTag[5];
      v56 = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v55) = PoolWithTag[1];
      NtOfsAddRecords(v18, a2);
    }
    else
    {
      NtfsAddIndexEntry(v18, a2, (__int64)(PoolWithTag + 8), PoolWithTag[5], PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
