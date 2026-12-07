/*
 * XREFs of DeleteFromIndex
 * Callers:
 *     NtfsDeleteIndexEntry
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtOfsDeleteRecords
 * Callees:
 *     AddToIndex
 *     DeleteSimple
 *     FindMoveableIndexRoot
 *     memmove
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     NtOfsAddRecords
 *     PruneIndex
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *PoolWithTag; // r14
  __int64 v8; // r12
  LARGE_INTEGER v9; // r13
  LARGE_INTEGER *v10; // rsi
  unsigned int *v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r13
  unsigned __int16 *v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // r9
  LARGE_INTEGER *v22; // rdi
  __int64 v23; // r8
  LARGE_INTEGER *v24; // rdi
  __int64 v25; // rbx
  __int64 MoveableIndexRoot; // rsi
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r10
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rsi
  __int64 v36; // rdi
  int v37; // eax
  unsigned __int64 v38; // rdi
  __int64 v39; // rcx
  unsigned int v40; // r11d
  int v41; // edx
  const void *v42; // r9
  LARGE_INTEGER *v43; // rsi
  int LowPart; // r8d
  int v45; // r10d
  int v46; // ecx
  bool v47; // sf
  unsigned int v48; // r10d
  __int64 v49; // r9
  unsigned __int64 v50; // r12
  LARGE_INTEGER *v51; // rdi
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdx
  LARGE_INTEGER v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rdx
  char v60; // cl
  __int64 v61; // rdx
  unsigned __int64 v62; // rdi
  __int64 v63; // rbx
  __int64 v64; // rcx
  unsigned int v65; // esi
  int v66; // edi
  const void *v67; // rdx
  LARGE_INTEGER v68; // rbx
  int v69; // r8d
  int v70; // r9d
  int v71; // ecx
  int v72; // r9d
  int Bcb; // [rsp+20h] [rbp-138h]
  __int64 v74; // [rsp+70h] [rbp-E8h]
  unsigned int v75; // [rsp+70h] [rbp-E8h]
  unsigned __int16 *QuadPart; // [rsp+78h] [rbp-E0h] BYREF
  unsigned __int16 *v77; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER *v78; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER v79; // [rsp+90h] [rbp-C8h] BYREF
  LARGE_INTEGER *v80; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER *v81; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v83; // [rsp+B0h] [rbp-A8h]
  _QWORD v84[2]; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v85; // [rsp+C8h] [rbp-90h]
  char *v86; // [rsp+D0h] [rbp-88h]
  LARGE_INTEGER v87; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v88; // [rsp+E0h] [rbp-78h]
  LARGE_INTEGER v89; // [rsp+E8h] [rbp-70h] BYREF
  LARGE_INTEGER v90; // [rsp+F0h] [rbp-68h]
  __int64 v91; // [rsp+F8h] [rbp-60h]
  __int64 v92; // [rsp+100h] [rbp-58h]
  unsigned __int16 *v93; // [rsp+108h] [rbp-50h]
  __int64 v94; // [rsp+110h] [rbp-48h]
  __int64 v95; // [rsp+118h] [rbp-40h]
  LARGE_INTEGER *v97; // [rsp+170h] [rbp+18h]
  LARGE_INTEGER *v98; // [rsp+170h] [rbp+18h]
  unsigned __int32 HighPart; // [rsp+170h] [rbp+18h]
  __int64 v100; // [rsp+170h] [rbp+18h]
  __int64 v101; // [rsp+170h] [rbp+18h]
  __int64 v102; // [rsp+178h] [rbp+20h]
  __int64 v103; // [rsp+178h] [rbp+20h]
  int v104; // [rsp+178h] [rbp+20h]

  PoolWithTag = 0LL;
  v77 = 0LL;
  v78 = *(LARGE_INTEGER **)(a3 + 304);
  v79.QuadPart = 0LL;
  v80 = 0LL;
  v8 = 0LL;
  v9 = v78[3];
  QuadPart = (unsigned __int16 *)v9.QuadPart;
  if ( (*(_BYTE *)(v9.QuadPart + 12) & 1) != 0 )
  {
    v83 = 0LL;
    v79 = v9;
    v80 = v78;
    v10 = *(LARGE_INTEGER **)(a3 + 104);
    v78 = v10;
    *(_QWORD *)(a3 + 304) = v10;
    v11 = (unsigned int *)(v10[1].QuadPart + 24);
    v12 = (unsigned __int64)v11 + *v11;
    v83 = v12;
    if ( v12 < (unsigned __int64)v11 || (v13 = v11[2], v12 + 16 > (unsigned __int64)v11 + v13) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x125001422A6LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x125001422A6LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1422A6u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319590LL);
    }
    do
    {
      v9.QuadPart = v12;
      QuadPart = (unsigned __int16 *)v12;
      v12 += *(unsigned __int16 *)(v12 + 8);
      v83 = v12;
      if ( v12 < (unsigned __int64)v11 || v12 + 16 > (unsigned __int64)v11 + v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x126001422B1LL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x126001422B1LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1422B1u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319601LL);
      }
      if ( !*(_WORD *)(v12 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v12, 0x133001422BDLL, 0, Bcb, a2, a3, v10, 0LL, v12);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1422BDu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319613LL);
      }
    }
    while ( (*(_BYTE *)(v12 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v9.QuadPart + 8) + 8LL,
                                        'IFtN');
    v77 = PoolWithTag;
    memmove(PoolWithTag, (const void *)v9.QuadPart, *(unsigned __int16 *)(v9.QuadPart + 8));
  }
  v90 = v9;
  v81 = *(LARGE_INTEGER **)(a2 + 192);
  v14 = *(_QWORD *)(a3 + 304);
  if ( v14 == *(_QWORD *)(a3 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
    v103 = MoveableIndexRoot;
    v98 = *(LARGE_INTEGER **)(a3 + 8);
    v28 = *(_QWORD *)(a2 + 184);
    v29 = *(_QWORD *)(v28 + 96);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v30 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v30 = *(unsigned int *)(v28 + 8);
    }
    v31 = *(unsigned int *)(*(_QWORD *)(v28 + 96) + 360LL);
    v87.QuadPart = v30 << *(_BYTE *)(v29 + 492);
    v32 = *(_QWORD *)(v29 + 48);
    v74 = v32;
    if ( v87.QuadPart + v31 > *(_QWORD *)(v32 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v27,
        (_DWORD *)(*(_QWORD *)(v32 + 184) + 8LL),
        *(_QWORD *)(v32 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v74 + 184) + 8, *(_QWORD *)(v74 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v32 + 280), &v87, v31, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a3 + 16)) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    }
    v33 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v34 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v34 = *(unsigned int *)(v33 + 8);
    }
    v98[1] = NtfsWriteLog(
               a1,
               v81[6].QuadPart,
               *(void **)(a3 + 16),
               13,
               0LL,
               0,
               12,
               (unsigned __int64 *)v9.QuadPart,
               *(unsigned __int16 *)(v9.QuadPart + 8),
               v34 << *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL),
               (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v98,
               LOWORD(v9.LowPart) - (unsigned __int16)MoveableIndexRoot,
               v81[45].LowPart);
    v35 = *(unsigned __int16 *)(MoveableIndexRoot + 20) + 16LL + MoveableIndexRoot;
    v36 = *(unsigned __int16 *)(v9.QuadPart + 8);
    memmove(
      (void *)v9.QuadPart,
      (const void *)(v36 + v9.QuadPart),
      v35 + *(unsigned int *)(v35 + 4) - (v36 + v9.QuadPart));
    v37 = v36;
    v38 = v103;
    *(_DWORD *)(v103 + 16) -= v37;
    *(_DWORD *)(v35 + 4) -= v37;
    *(_DWORD *)(v35 + 8) -= v37;
    v39 = *(unsigned int *)(v103 + 4);
    v40 = *(_DWORD *)(v103 + 4) - v37;
    v75 = v40;
    v41 = v40 - v39;
    v104 = v40 - v39;
    v42 = (const void *)(v39 + v38);
    v91 = v39 + v38;
    v43 = v98;
    LowPart = v98[3].LowPart;
    v45 = LowPart - (v39 + v38);
    HighPart = v98[3].HighPart;
    v46 = HighPart - LowPart;
    v47 = (int)v43 + v45 < 0;
    v48 = (_DWORD)v43 + v45;
    v18 = a1;
    if ( v47
      || (v18 = a1, HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL))
      || v46 < 0
      || v48 >= LowPart
      || v38 > (unsigned __int64)v42
      || v41 > v46
      || LowPart <= -v41 )
    {
      v92 = 0x168000339E3LL;
      NtfsAttachCorruptionSimple(v18, 2u, 2, 0x168000339E3LL, 0);
      NtfsAttachRepairInfoPriv(v18, 0, 0LL, 0x168000339E3LL);
      if ( NtfsStatusDebugFlags )
      {
LABEL_59:
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000032, 0x339E3u);
      }
LABEL_60:
      NtfsRaiseStatusInternal(v18, -1073741774, 0, 0, 211427LL);
    }
    memmove((void *)(v38 + v40), v42, (int)v48);
    v43[3].LowPart += v104;
    *(_DWORD *)(v38 + 4) = v75;
  }
  else
  {
    v81 = 0LL;
    v97 = *(LARGE_INTEGER **)(v14 + 8);
    v81 = v97;
    v15 = *(unsigned int *)(a2 + 736);
    FileOffset.QuadPart = v97[2].QuadPart << *(_BYTE *)(a2 + 741);
    if ( FileOffset.QuadPart + v15 > *(_QWORD *)(a2 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        a4,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v15, *(_DWORD *)(a1 + 12) & 1, (PVOID *)v14) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    }
    v97[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v14,
               15,
               0LL,
               0,
               14,
               (unsigned __int64 *)v9.QuadPart,
               *(unsigned __int16 *)(v9.QuadPart + 8),
               v97[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               LOWORD(v9.LowPart) - (unsigned __int16)v97,
               *(_DWORD *)(a2 + 736));
    v16 = *(unsigned __int16 *)(v9.QuadPart + 8);
    memmove(
      (void *)v9.QuadPart,
      (const void *)(v16 + v9.QuadPart),
      (size_t)&v97[3] + (unsigned int)v97[3].HighPart - (v16 + v9.QuadPart));
    v97[3].HighPart -= v16;
    v18 = a1;
  }
  v19 = 0LL;
  QuadPart = 0LL;
  if ( v78 != *(LARGE_INTEGER **)(a3 + 96) )
  {
    PruneIndex((_DWORD *)v18, a2, a3, (__int64)&QuadPart);
    v8 = *(_QWORD *)(a3 + 304);
    v88 = v8;
    v19 = QuadPart;
  }
  v20 = v79.QuadPart;
  if ( v79.QuadPart )
  {
    if ( v80 == *(LARGE_INTEGER **)(a3 + 96) )
    {
      v20 = v80[3].QuadPart;
    }
    v101 = *(_QWORD *)(*(unsigned __int16 *)(v20 + 8) + v20 - 8);
    *(_QWORD *)(a3 + 304) = v80;
    DeleteSimple(v18, a2, v20, a3);
    if ( (unsigned __int16 *)v20 == v19 )
    {
      QuadPart = 0LL;
      goto LABEL_21;
    }
    PoolWithTag[6] |= 1u;
    PoolWithTag[4] += 8;
    *(_QWORD *)((char *)PoolWithTag + PoolWithTag[4] - 8) = v101;
    if ( (unsigned __int8)AddToIndex((_DWORD *)v18, a2, (const void **)PoolWithTag, a3, 0LL, 1) )
    {
      v8 += 64LL;
      v88 = v8;
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v77 = 0LL;
  }
  if ( !v19 )
  {
    goto LABEL_21;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v19[4], 'IFtN');
  v77 = PoolWithTag;
  memmove(PoolWithTag, v19, v19[4]);
  PoolWithTag[6] &= ~1u;
  PoolWithTag[4] -= 8;
  *(_QWORD *)(a3 + 304) = v8;
  v93 = v19;
  v102 = *(_QWORD *)(a2 + 192);
  if ( v8 == *(_QWORD *)(a3 + 96) )
  {
    v80 = 0LL;
    v50 = FindMoveableIndexRoot(v18, a2, (_QWORD *)a3);
    v51 = *(LARGE_INTEGER **)(a3 + 8);
    FileOffset.QuadPart = (LONGLONG)v51;
    v80 = v51;
    v52 = *(_QWORD *)(a2 + 184);
    v53 = *(_QWORD *)(v52 + 96);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v54 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v54 = *(unsigned int *)(v52 + 8);
    }
    v55.QuadPart = v54 << *(_BYTE *)(v53 + 492);
    v56 = *(_QWORD *)(v52 + 96);
    v57 = *(unsigned int *)(v53 + 360);
    v79 = v55;
    v58 = *(_QWORD *)(v56 + 48);
    v100 = v58;
    if ( v55.QuadPart + v57 > *(_QWORD *)(v58 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        v18,
        2,
        0x6300050589LL,
        v49,
        (_DWORD *)(*(_QWORD *)(v58 + 184) + 8LL),
        *(_QWORD *)(v58 + 184),
        0);
      NtfsAttachRepairInfoPriv(v18, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(v18, -1073741566, *(_QWORD *)(v100 + 184) + 8, *(_QWORD *)(v100 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v58 + 280), &v79, v57, *(_DWORD *)(v18 + 12) & 1, (PVOID *)(a3 + 16)) )
    {
      NtfsRaiseStatusInternal(v18, -1073741608, 0, 0, 329111LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
      NtfsWriteLog(v18, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    }
    v59 = *(_QWORD *)(a2 + 184);
    v60 = *(_BYTE *)(*(_QWORD *)(v59 + 96) + 492LL);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v61 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v61 = *(unsigned int *)(v59 + 8);
    }
    v51[1] = NtfsWriteLog(
               v18,
               *(_QWORD *)(v102 + 48),
               *(void **)(a3 + 16),
               13,
               0LL,
               0,
               12,
               (unsigned __int64 *)v19,
               v19[4],
               v61 << v60,
               (unsigned __int16)v50 - (unsigned __int16)v51,
               (unsigned __int16)v19 - (unsigned __int16)v50,
               *(_DWORD *)(v102 + 360));
    v62 = v50 + *(unsigned __int16 *)(v50 + 20) + 16LL;
    v63 = v19[4];
    memmove(v19, (char *)v19 + v63, v62 + *(unsigned int *)(v62 + 4) - ((_QWORD)v19 + v63));
    *(_DWORD *)(v50 + 16) -= v63;
    *(_DWORD *)(v62 + 4) -= v63;
    *(_DWORD *)(v62 + 8) -= v63;
    v64 = *(unsigned int *)(v50 + 4);
    v65 = *(_DWORD *)(v50 + 4) - v63;
    v66 = v65 - v64;
    v67 = (const void *)(v64 + v50);
    v94 = v64 + v50;
    v68 = FileOffset;
    v69 = *(_DWORD *)(FileOffset.QuadPart + 24);
    v70 = FileOffset.LowPart - (v64 + v50);
    v71 = *(_DWORD *)(FileOffset.QuadPart + 28) - v69;
    v72 = v69 + v70;
    if ( v72 >= 0
      && *(_DWORD *)(FileOffset.QuadPart + 28) <= *(_DWORD *)(*(_QWORD *)(v18 + 104) + 360LL)
      && v71 >= 0
      && v72 < (unsigned int)v69
      && v50 <= (unsigned __int64)v67
      && v66 <= v71
      && v69 > -v66 )
    {
      memmove((void *)(v50 + v65), v67, v72);
      *(_DWORD *)(v68.QuadPart + 24) += v66;
      *(_DWORD *)(v50 + 4) = v65;
      goto LABEL_21;
    }
    v95 = 0x168000339E3LL;
    NtfsAttachCorruptionSimple(v18, 2u, 2, 0x168000339E3LL, 0);
    NtfsAttachRepairInfoPriv(v18, 0, 0LL, 0x168000339E3LL);
    if ( NtfsStatusDebugFlags )
    {
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v78 = 0LL;
  v22 = *(LARGE_INTEGER **)(v8 + 8);
  v78 = v22;
  v23 = *(unsigned int *)(a2 + 736);
  v89.QuadPart = v22[2].QuadPart << *(_BYTE *)(a2 + 741);
  if ( v89.QuadPart + v23 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v18,
      2,
      0x6300050589LL,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(v18, 256, 0LL, 0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v18, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(v18, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &v89, v23, *(_DWORD *)(v18 + 12) & 1, (PVOID *)v8) )
  {
    NtfsRaiseStatusInternal(v18, -1073741608, 0, 0, 329111LL);
  }
  v22[1] = NtfsWriteLog(
             v18,
             a2,
             *(void **)v8,
             15,
             0LL,
             0,
             14,
             (unsigned __int64 *)v19,
             v19[4],
             v22[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             (unsigned __int16)v19 - (unsigned __int16)v22,
             *(_DWORD *)(a2 + 736));
  v24 = v22 + 3;
  v25 = v19[4];
  memmove(v19, (char *)v19 + v25, (size_t)v24 + (unsigned int)v24->HighPart - ((_QWORD)v19 + v25));
  v24->HighPart -= v25;
LABEL_21:
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v84[0] = 0LL;
      v85 = 0LL;
      LODWORD(v86) = 0;
      v84[1] = PoolWithTag + 8;
      LODWORD(v84[0]) = PoolWithTag[5];
      v86 = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v85) = PoolWithTag[1];
      NtOfsAddRecords((_QWORD *)v18, a2, v17, (__int64)v84);
    }
    else
    {
      NtfsAddIndexEntry(v18, a2, (__int64)(PoolWithTag + 8), PoolWithTag[5], PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
