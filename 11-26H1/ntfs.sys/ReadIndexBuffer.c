/*
 * XREFs of ReadIndexBuffer
 * Callers:
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 * Callees:
 *     _guard_dispatch_icall
 *     DummyCompareValues
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfo_IndexSort
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckIndexBuffer
 *     NtfsCreateInternalAttributeStream
 *     NtfsFileCompareValues
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPerformPrefetch
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, LARGE_INTEGER FileOffset)
{
  __int64 QuadPart; // rbx
  char v8; // r12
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
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rdi
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rax
  void *v47; // rax
  _QWORD *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  unsigned __int64 v51; // rdx
  _QWORD *v52; // rbx
  int Bcb; // [rsp+20h] [rbp-59h]
  int v54[2]; // [rsp+50h] [rbp-29h] BYREF
  LONGLONG v55; // [rsp+58h] [rbp-21h] BYREF
  __int64 v56; // [rsp+60h] [rbp-19h]
  __int64 v57; // [rsp+68h] [rbp-11h] BYREF
  __int64 v58; // [rsp+70h] [rbp-9h]
  LONGLONG v60; // [rsp+D8h] [rbp+5Fh] BYREF
  LONGLONG v61; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v62; // [rsp+E8h] [rbp+6Fh] BYREF

  QuadPart = FileOffset.QuadPart;
  v8 = a4;
  v10 = a1;
  v11 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v46 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v46 + 8) <= 0xBu || (*(_DWORD *)(v46 + 4) & 0x20100) != 0 )
    {
      v47 = 0LL;
    }
    else
    {
      v47 = &unk_1400641C0;
    }
    NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)a2, 1, 0, (__int64)v47, 0LL);
    v10 = a1;
  }
  if ( (v8 & 1) != 0 )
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
    LODWORD(v57) = 0;
    *(_QWORD *)v54 = -1LL;
    v60 = -1LL;
    v61 = -1LL;
    FileOffset.QuadPart = -1LL;
    v55 = (v13.QuadPart + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
           a2 + 400,
           v55,
           (LONGLONG *)v54,
           &v60,
           &v61,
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
        v16 = (v60 + v55 - FileOffset.QuadPart) << *(_BYTE *)(v17 + 488);
        v18 = FileOffset.LowPart << *(_DWORD *)(v17 + 488);
      }
    }
    else
    {
      v18 = v57;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(a2 + 280), v16, v18);
    v10 = a1;
  }
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v10,
      2,
      0x620005051CLL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v12, 1u, (PVOID *)QuadPart, (PVOID *)(QuadPart + 8)) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
  }
  v19 = *(_QWORD *)(QuadPart + 8);
  v14 = 0;
  v62 = 0;
  v11 = (_DWORD *)v19;
  *(_QWORD *)(QuadPart + 16) = v19 + 24;
  if ( *(_QWORD *)(v19 + 16) != a3 )
  {
LABEL_6:
    if ( (v8 & 4) == 0 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x1600014117BLL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1600014117BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x14117Bu);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1315195LL);
    }
    v51 = *(_QWORD *)(QuadPart - 40);
    v52 = (_QWORD *)(QuadPart - 64);
    if ( (*(_BYTE *)(v51 + 12) & 2) != 0 )
    {
      if ( !v14 && *v11 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v51, 0x24A0014114ELL, 0, Bcb, a2, 0LL, v52, 0LL, v51);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14114Eu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315150LL);
      }
      NtfsAttachRepairInfo_IndexOffset(a1, v51, 0x15E0014115ALL, 0, Bcb, a2, 0LL, v52, 0LL, v51);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14115Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315162LL);
    }
    if ( !v14 && *v11 == BaadSignature )
    {
      NtfsAttachCorruption_IndexSubtree(a1, v51, 0x24B00141167LL, 0, a2, v51);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x24B00141167LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141167u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315175LL);
    }
    NtfsAttachCorruption_IndexSubtree(a1, v51, 0x15F00141170LL, 0, a2, v51);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x15F00141170LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141170u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315184LL);
  }
  v20 = (_QWORD *)(QuadPart + 40);
  if ( ((v8 & 2) == 0 || *(_QWORD *)(v19 + 8) == *v20) && !NtfsCheckIndexBuffer(a2, v19, &v62) )
  {
    v14 = 0;
    v11 = (_DWORD *)v19;
    if ( v62 >= 0x2C && v62 > *(_DWORD *)(v19 + 24) + 24 )
    {
      v48 = (_QWORD *)(QuadPart - 64);
      if ( (v8 & 4) == 0 )
      {
        v48 = 0LL;
      }
      NtfsAttachRepairInfo_IndexOffset(
        a1,
        0LL,
        0x16100141188LL,
        0,
        Bcb,
        a2,
        0LL,
        (_QWORD *)QuadPart,
        v48,
        *(_QWORD *)(QuadPart + 8) + v62);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141188u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315208LL);
    }
    goto LABEL_6;
  }
  if ( (v8 & 2) != 0 )
  {
    v21 = v19;
    if ( *(_QWORD *)(v19 + 8) != *v20 )
    {
      goto LABEL_24;
    }
  }
  LODWORD(v56) = 0;
  LODWORD(v58) = 0;
  v55 = 0LL;
  v57 = 0LL;
  if ( (v8 & 4) == 0 || (v23 = (_QWORD *)(QuadPart - 64), !*(_QWORD *)(QuadPart - 64)) )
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
    {
      v25 = 0LL;
    }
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
    {
      goto LABEL_38;
    }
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
        {
          goto LABEL_46;
        }
      }
      i = 0LL;
LABEL_46:
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v56 = v27 + 16;
        v30 = *(_QWORD *)(a2 + 688);
        LODWORD(v55) = *(unsigned __int16 *)(v27 + 10);
        v58 = i + 16;
        LODWORD(v57) = *(unsigned __int16 *)(i + 10);
        if ( (*(unsigned int (__fastcall **)(LONGLONG *, __int64 *, __int64))(a2 + 680))(&v55, &v57, v30) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            a1,
            v31,
            0x17B00141206LL,
            v32,
            Bcb,
            a2,
            a5,
            QuadPart,
            *(_QWORD **)(QuadPart + 48));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141206u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315334LL);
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
          NtfsAttachRepairInfo_IndexSort(
            a1,
            v33,
            0x17C00141223LL,
            v34,
            -1,
            a2,
            a5,
            QuadPart,
            *(_QWORD **)(QuadPart + 48));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141223u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315363LL);
        }
      }
    }
    while ( 1 )
    {
      v35 = v27 + *(unsigned __int16 *)(v27 + 8);
      if ( (*(_BYTE *)(v35 + 12) & 2) != 0 )
      {
        break;
      }
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v56 = v35 + 16;
        v41 = *(_QWORD *)(a2 + 688);
        LODWORD(v55) = *(unsigned __int16 *)(v35 + 10);
        v58 = v27 + 16;
        LODWORD(v57) = *(unsigned __int16 *)(v27 + 10);
        if ( (*(unsigned int (__fastcall **)(LONGLONG *, __int64 *, __int64))(a2 + 680))(&v55, &v57, v41) == -1 )
        {
          v49 = a5;
          if ( (v8 & 4) == 0 )
          {
            v49 = 0LL;
          }
          NtfsAttachRepairInfo_IndexSort(a1, 0LL, 0x17F0014128DLL, v42, Bcb, a2, v49, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14128Du);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315469LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
               *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
               v35 + 16,
               v27) == -1 )
        {
          v50 = a5;
          if ( (v8 & 4) == 0 )
          {
            v50 = 0LL;
          }
          NtfsAttachRepairInfo_IndexSort(a1, 0LL, 0x180001412AALL, v36, -1, a2, v50, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412AAu);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315498LL);
        }
      }
      v27 = v35;
    }
    v37 = *(_QWORD *)(QuadPart + 56);
    if ( v37 )
    {
      v38 = *(_QWORD *)(v37 + 24);
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v56 = v27 + 16;
        v43 = *(_QWORD *)(a2 + 688);
        LODWORD(v55) = *(unsigned __int16 *)(v27 + 10);
        v58 = v38 + 16;
        LODWORD(v57) = *(unsigned __int16 *)(v38 + 10);
        if ( (*(unsigned int (__fastcall **)(LONGLONG *, __int64 *, __int64))(a2 + 680))(&v55, &v57, v43) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            a1,
            v44,
            0x17D0014124FLL,
            v45,
            Bcb,
            a2,
            a5,
            QuadPart,
            *(_QWORD **)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14124Fu);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315407LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
                  *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
                  v27 + 16,
                  v38) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, v39, 0x17E0014126CLL, v40, 1, a2, a5, QuadPart, *(_QWORD **)(QuadPart + 56));
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14126Cu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315436LL);
      }
    }
  }
LABEL_24:
  if ( (v8 & 1) == 0 )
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
