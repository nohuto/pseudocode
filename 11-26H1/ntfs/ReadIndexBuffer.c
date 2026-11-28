/*
 * XREFs of ReadIndexBuffer @ 0x140132930
 * Callers:
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsTxfIdCompareValues @ 0x1400C8B70 (NtfsTxfIdCompareValues.c)
 *     NtfsCheckIndexBuffer @ 0x1401332A0 (NtfsCheckIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1401333F4 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsFileCompareValues @ 0x14018CCD0 (NtfsFileCompareValues.c)
 *     DummyCompareValues @ 0x14025AFE0 (DummyCompareValues.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, LARGE_INTEGER FileOffset)
{
  __int64 QuadPart; // rbx
  __int64 v10; // r10
  _DWORD *v11; // r15
  __int64 v12; // r13
  LARGE_INTEGER v13; // rdi
  char v14; // cl
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  __int64 v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rdi
  _QWORD *v20; // r15
  __int64 v21; // r13
  _QWORD *v23; // rdx
  __int64 v24; // r8
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 i; // r9
  __int64 v30; // r8
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rax
  void *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rbx
  int Bcb; // [rsp+20h] [rbp-59h]
  int Buffer; // [rsp+28h] [rbp-51h]
  __int64 v45; // [rsp+30h] [rbp-49h]
  int v46[2]; // [rsp+50h] [rbp-29h] BYREF
  LONGLONG v47; // [rsp+58h] [rbp-21h] BYREF
  __int64 v48; // [rsp+60h] [rbp-19h]
  __int64 v49; // [rsp+68h] [rbp-11h] BYREF
  __int64 v50; // [rsp+70h] [rbp-9h]
  LONGLONG v52; // [rsp+D8h] [rbp+5Fh] BYREF
  LONGLONG v53; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v54; // [rsp+E8h] [rbp+6Fh] BYREF

  QuadPart = FileOffset.QuadPart;
  v10 = a1;
  v11 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v36 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v36 + 8) <= 0xBu || (*(_DWORD *)(v36 + 4) & 0x20100) != 0 )
      v37 = 0LL;
    else
      v37 = &unk_1400641C0;
    NtfsCreateInternalAttributeStream(a1, (__int64)v37, 0LL);
    v10 = a1;
  }
  if ( (a4 & 1) != 0 )
  {
    a3 = *(_QWORD *)(QuadPart + 32);
    *(_QWORD *)(QuadPart + 24) = (unsigned int)(*(_DWORD *)(QuadPart + 24) - *(_DWORD *)(QuadPart + 8));
  }
  *(_QWORD *)(QuadPart + 32) = a3;
  v12 = *(unsigned int *)(a2 + 736);
  v13.QuadPart = a3 << *(_BYTE *)(a2 + 741);
  if ( HIDWORD(a3) || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    v14 = 1;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 192);
    v16 = 0LL;
    LODWORD(v49) = 0;
    *(_QWORD *)v46 = -1LL;
    v52 = -1LL;
    v53 = -1LL;
    FileOffset.QuadPart = -1LL;
    v47 = (v13.QuadPart + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
           a2 + 400,
           v47,
           (LONGLONG *)v46,
           &v52,
           &v53,
           (PLONGLONG)&FileOffset,
           0LL,
           0LL) )
    {
      v17 = *(_QWORD *)(a2 + 192);
      if ( FileOffset.QuadPart << *(_BYTE *)(v17 + 488) >= 0x10000uLL )
      {
        v18 = 0x10000;
        v16 = (v13.QuadPart + (unsigned __int16)(v13.QuadPart >> 63)) & 0xFFFFFFFFFFFF0000uLL;
      }
      else
      {
        v16 = (v52 + v47 - FileOffset.QuadPart) << *(_BYTE *)(v17 + 488);
        v18 = FileOffset.LowPart << *(_DWORD *)(v17 + 488);
      }
    }
    else
    {
      v18 = v49;
    }
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(a2 + 280), v16, v18);
    LODWORD(v10) = a1;
  }
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 328988, a4, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v12, 1u, (PVOID *)QuadPart, (PVOID *)(QuadPart + 8)) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
  v19 = *(_QWORD *)(QuadPart + 8);
  v14 = 0;
  v54 = 0;
  v11 = (_DWORD *)v19;
  *(_QWORD *)(QuadPart + 16) = v19 + 24;
  if ( *(_QWORD *)(v19 + 16) != a3 )
  {
LABEL_6:
    if ( (a4 & 4) == 0 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1315195, 0, Buffer, v45);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1600014117BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x14117Bu);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1315195LL);
    }
    v41 = *(_QWORD *)(QuadPart - 40);
    v42 = QuadPart - 64;
    if ( (*(_BYTE *)(v41 + 12) & 2) != 0 )
    {
      if ( !v14 && *v11 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, v42, 0LL, v41);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14114Eu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1315150LL);
      }
      NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, v42, 0LL, v41);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14115Au);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1315162LL);
    }
    if ( !v14 && *v11 == BaadSignature )
    {
      NtfsAttachCorruption_IndexSubtree(a1, v41, 1315175, 0, a2, v41);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x24B00141167LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141167u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1315175LL);
    }
    NtfsAttachCorruption_IndexSubtree(a1, v41, 1315184, 0, a2, v41);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15F00141170LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141170u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1315184LL);
  }
  v20 = (_QWORD *)(QuadPart + 40);
  if ( ((a4 & 2) == 0 || *(_QWORD *)(v19 + 8) == *v20) && !(unsigned __int8)NtfsCheckIndexBuffer(a2, v19, &v54) )
  {
    v14 = 0;
    v11 = (_DWORD *)v19;
    if ( v54 >= 0x2C && v54 > *(_DWORD *)(v19 + 24) + 24 )
    {
      v38 = QuadPart - 64;
      if ( (a4 & 4) == 0 )
        v38 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, QuadPart, v38, *(_QWORD *)(QuadPart + 8) + v54);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141188u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1315208LL);
    }
    goto LABEL_6;
  }
  if ( (a4 & 2) != 0 )
  {
    v21 = v19;
    if ( *(_QWORD *)(v19 + 8) != *v20 )
      goto LABEL_24;
  }
  LODWORD(v48) = 0;
  LODWORD(v50) = 0;
  v47 = 0LL;
  v49 = 0LL;
  if ( (a4 & 4) == 0 || (v23 = (_QWORD *)(QuadPart - 64), !*(_QWORD *)(QuadPart - 64)) )
  {
    *(_QWORD *)(QuadPart + 48) = 0LL;
LABEL_38:
    v23 = 0LL;
    goto LABEL_39;
  }
  v24 = *(_QWORD *)(QuadPart - 40);
  if ( v24 == *(_QWORD *)(QuadPart - 48) + **(unsigned int **)(QuadPart - 48) )
  {
    v25 = (_QWORD *)v23[6];
    if ( !v25 || !*v25 )
      v25 = 0LL;
  }
  else
  {
    v25 = (_QWORD *)(QuadPart - 64);
  }
  *(_QWORD *)(QuadPart + 48) = v25;
  if ( (*(_BYTE *)(v24 + 12) & 2) != 0 )
  {
    v26 = (_QWORD *)v23[7];
    v23 = v26;
    if ( !v26 || !*v26 )
      goto LABEL_38;
  }
LABEL_39:
  *(_QWORD *)(QuadPart + 56) = v23;
  v21 = v19;
  v27 = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
  if ( (*(_BYTE *)(v27 + 12) & 2) == 0 )
  {
    v28 = *(_QWORD *)(QuadPart + 48);
    if ( v28 )
    {
      for ( i = *(_QWORD *)(v28 + 16) + **(unsigned int **)(v28 + 16);
            (*(_BYTE *)(i + 12) & 2) == 0;
            i += *(unsigned __int16 *)(i + 8) )
      {
        if ( i + *(unsigned __int16 *)(i + 8) == *(_QWORD *)(v28 + 24) )
          goto LABEL_46;
      }
      i = 0LL;
LABEL_46:
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v48 = v27 + 16;
        v30 = *(_QWORD *)(a2 + 688);
        LODWORD(v47) = *(unsigned __int16 *)(v27 + 10);
        v50 = i + 16;
        LODWORD(v49) = *(unsigned __int16 *)(i + 10);
        if ( (*(unsigned int (__fastcall **)(LONGLONG *, __int64 *, __int64))(a2 + 680))(&v47, &v49, v30) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141206u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1315334LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
               *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
               v27 + 16,
               i) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141223u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1315363LL);
        }
      }
    }
    while ( 1 )
    {
      v31 = v27 + *(unsigned __int16 *)(v27 + 8);
      if ( (*(_BYTE *)(v31 + 12) & 2) != 0 )
        break;
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v48 = v31 + 16;
        v34 = *(_QWORD *)(a2 + 688);
        LODWORD(v47) = *(unsigned __int16 *)(v31 + 10);
        v50 = v27 + 16;
        LODWORD(v49) = *(unsigned __int16 *)(v27 + 10);
        if ( (*(unsigned int (__fastcall **)(LONGLONG *, __int64 *, __int64))(a2 + 680))(&v47, &v49, v34) == -1 )
        {
          v39 = a5;
          if ( (a4 & 4) == 0 )
            v39 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v39, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14128Du);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1315469LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
               *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
               v31 + 16,
               v27) == -1 )
        {
          v40 = a5;
          if ( (a4 & 4) == 0 )
            v40 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v40, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412AAu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1315498LL);
        }
      }
      v27 = v31;
    }
    v32 = *(_QWORD *)(QuadPart + 56);
    if ( v32 )
    {
      v33 = *(_QWORD *)(v32 + 24);
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v48 = v27 + 16;
        v35 = *(_QWORD *)(a2 + 688);
        LODWORD(v47) = *(unsigned __int16 *)(v27 + 10);
        v50 = v33 + 16;
        LODWORD(v49) = *(unsigned __int16 *)(v33 + 10);
        if ( (*(unsigned int (__fastcall **)(LONGLONG *, __int64 *, __int64))(a2 + 680))(&v47, &v49, v35) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14124Fu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1315407LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
                  *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
                  v27 + 16,
                  v33) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14126Cu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1315436LL);
      }
    }
  }
LABEL_24:
  if ( (a4 & 1) == 0 )
  {
    *(_QWORD *)(QuadPart + 24) = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
    *(_QWORD *)(QuadPart + 40) = *(_QWORD *)(v21 + 8);
    return 1;
  }
  if ( *(_QWORD *)(v21 + 8) == *(_QWORD *)(QuadPart + 40) )
  {
    *(_QWORD *)(QuadPart + 24) += *(_QWORD *)(QuadPart + 8);
    return 1;
  }
  if ( *(_QWORD *)QuadPart )
  {
    CcUnpinData(*(PVOID *)QuadPart);
    *(_QWORD *)QuadPart = 0LL;
  }
  return 0;
}
