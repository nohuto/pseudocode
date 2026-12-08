/*
 * XREFs of TxfRedoWriteFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsZeroData
 *     TxfDirectlyAllocateTopsRange
 *     TxfExtendTopsStream
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreeTopsRange
 *     TxfOpenFileCheckId
 *     TxfRebuildTxfStructuresForRecovery
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  const CLFS_LSN *v4; // r12
  PVOID FsContext; // rsi
  __int64 v9; // r13
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int32 v15; // ebx
  unsigned int i; // ecx
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // edi
  __int64 v20; // rbx
  unsigned int *v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rdx
  ULONG v24; // ebx
  LARGE_INTEGER v25; // r12
  __int64 v26; // r10
  LARGE_INTEGER v27; // rax
  __int64 v28; // r8
  LARGE_INTEGER v29; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  LARGE_INTEGER v32; // rax
  LARGE_INTEGER v33; // rdx
  ULONG v34; // r9d
  __int64 v35; // r12
  CLFS_LSN *inserted; // rax
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // rdx
  char *v43; // r9
  _QWORD *v44; // rbx
  __int64 v45; // rax
  __int64 v46; // r12
  ULONG v47; // edi
  unsigned int v48; // ebx
  signed __int64 v49; // rcx
  int v50; // edx
  signed __int64 v51; // r9
  signed __int64 v52; // r8
  _QWORD *v53; // r15
  __int64 v54; // rdx
  char v55; // [rsp+51h] [rbp-157h] BYREF
  BOOLEAN v56; // [rsp+52h] [rbp-156h]
  char v57; // [rsp+53h] [rbp-155h]
  char v58; // [rsp+54h] [rbp-154h]
  BOOLEAN NewElement[3]; // [rsp+55h] [rbp-153h] BYREF
  LARGE_INTEGER v60; // [rsp+58h] [rbp-150h] BYREF
  int v61; // [rsp+60h] [rbp-148h]
  LARGE_INTEGER v62; // [rsp+68h] [rbp-140h] BYREF
  int v63; // [rsp+70h] [rbp-138h]
  __int64 v64; // [rsp+78h] [rbp-130h]
  __int64 v65; // [rsp+80h] [rbp-128h]
  __int64 FileInformation; // [rsp+88h] [rbp-120h] BYREF
  PVOID Src; // [rsp+90h] [rbp-118h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-110h] BYREF
  PVOID v69; // [rsp+A0h] [rbp-108h] BYREF
  unsigned int v70; // [rsp+A8h] [rbp-100h]
  int v71; // [rsp+ACh] [rbp-FCh]
  int v72; // [rsp+B0h] [rbp-F8h]
  __int64 v73; // [rsp+B8h] [rbp-F0h]
  PVOID v74; // [rsp+C0h] [rbp-E8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-E0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-D8h] BYREF
  ULONG DeleteCount; // [rsp+D8h] [rbp-D0h] BYREF
  const CLFS_LSN *v78; // [rsp+E0h] [rbp-C8h]
  __int64 v79; // [rsp+E8h] [rbp-C0h]
  PVOID v80; // [rsp+F0h] [rbp-B8h] BYREF
  PVOID RestartKey; // [rsp+F8h] [rbp-B0h] BYREF
  PVOID v82; // [rsp+100h] [rbp-A8h]
  __int64 v83; // [rsp+108h] [rbp-A0h]
  __int64 v84; // [rsp+110h] [rbp-98h]
  int v85; // [rsp+118h] [rbp-90h]
  __int64 v86; // [rsp+120h] [rbp-88h]
  __int128 MatchData; // [rsp+128h] [rbp-80h] BYREF
  __int128 v88; // [rsp+138h] [rbp-70h]
  __int128 v89; // [rsp+148h] [rbp-60h]
  int v90; // [rsp+158h] [rbp-50h]

  v4 = a4;
  v78 = a4;
  v86 = a2;
  v83 = a1;
  FileInformation = 0LL;
  FileObject = 0LL;
  Src = 0LL;
  v74 = 0LL;
  Bcb = 0LL;
  v69 = 0LL;
  v80 = 0LL;
  v63 = 0;
  v56 = 0;
  v57 = 0;
  FsContext = 0LL;
  v82 = 0LL;
  v73 = *(_QWORD *)(a2 + 208);
  v84 = v73;
  v9 = v73 + 280;
  v65 = v73 + 280;
  DeleteCount = 0;
  RestartKey = 0LL;
  v62.QuadPart = 0LL;
  v60.QuadPart = 0LL;
  v64 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v61 = *(_DWORD *)(a3 + 112);
  v79 = 0LL;
  MatchData = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0;
  v58 = 0;
  v72 = 0;
  v55 = 0;
  if ( (int)TxfOpenFileCheckId(
              a1,
              (PRTL_AVL_TABLE *)a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v55,
              &FileInformation,
              &FileObject) < 0 )
  {
    goto LABEL_101;
  }
  FsContext = FileObject->FsContext;
  v82 = FsContext;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
  v11 = (const CLFS_LSN *)*((_QWORD *)FsContext + 23);
  if ( v55 )
  {
    if ( !ClfsLsnLess(v4, v11 + 30) && NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317500u);
    }
    goto LABEL_101;
  }
  if ( ClfsLsnLess(v4, v11 + 32) )
  {
    goto LABEL_101;
  }
  TxfRebuildTxfStructuresForRecovery(a1, (__int64)FsContext, a2, 0LL);
  v12 = *((_QWORD *)FsContext + 66);
  v64 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
  {
    *(_QWORD *)(v12 + 88) = FsContext;
  }
  NtfsReleaseFcbEx(a1, *((_QWORD *)FsContext + 23), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 && *((_QWORD *)FsContext + 4) < v10 + *(_QWORD *)(a3 + 104) )
  {
    if ( ClfsLsnLess(v4, (const CLFS_LSN *)(*((_QWORD *)FsContext + 23) + 240LL)) )
    {
      v13 = *((_QWORD *)FsContext + 4);
      v14 = *(_QWORD *)(a3 + 104);
      if ( v14 >= v13 )
      {
        goto LABEL_101;
      }
      if ( v14 + v10 > v13 )
      {
        LODWORD(v10) = v13 - v14;
        v61 = v13 - v14;
        v85 = v13 - v14;
      }
    }
    if ( *((_QWORD *)FsContext + 4) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
    {
      FileInformation = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
      v15 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
      if ( *(_DWORD *)(a1 + 24) == -1073741432 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000188, 0x440F7Bu);
        }
        ExRaiseStatus(*(_DWORD *)(a1 + 24));
      }
      if ( v15 )
      {
        if ( NtfsStatusDebugFlags
          && (((v15 - 294) & 0xFFFFFFFA) != 0 || v15 == 295)
          && v15 < 0xFFFFFFED
          && v15 != -1073741608
          && v15 != -1073741802
          && v15 != -1073741807
          && v15 + 2147483643 > 1
          && v15 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v15, 0x317589u);
        }
        ExRaiseStatus(v15);
      }
    }
  }
  v63 = NtfsAcquireScbPagingResourceExclusive(a1, (__int64)FsContext, 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  v57 = 1;
  v56 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)v9);
  v70 = 0;
  for ( i = 0; ; ++i )
  {
    v70 = i;
    if ( i >= 2 )
    {
      break;
    }
    v17 = *(_QWORD *)(a1 + 8LL * i + 48);
    if ( !v17 || v17 == *(_QWORD *)(*(_QWORD *)v9 + 184LL) )
    {
      *(_QWORD *)(a1 + 8LL * i + 48) = *(_QWORD *)(*(_QWORD *)v9 + 184LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, (__int64)FsContext, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_74:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
    {
      goto LABEL_100;
    }
    v37 = v73;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v73 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 120LL) = (CLFS_LSN)v4->Internal;
      v38 = *(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 104LL;
      v39 = *(_QWORD *)v38;
      v40 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38
        || *v40 != v38
        || (*v40 = v39,
            *(_QWORD *)(v39 + 8) = v40,
            v41 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 104LL),
            v42 = *(_QWORD **)(v37 + 640),
            *v42 != v37 + 632) )
      {
        __fastfail(3u);
      }
      *v41 = v37 + 632;
      v41[1] = v42;
      *v42 = v41;
      *(_QWORD *)(v37 + 640) = v41;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v37 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 136LL));
    v72 = 0;
    *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL);
    v43 = (char *)*((_QWORD *)FsContext + 5);
    v44 = (_QWORD *)(a3 + 104);
    v45 = *(_QWORD *)(a3 + 104);
    if ( v45 > (__int64)v43 )
    {
      if ( !NtfsZeroData(
              a1,
              (unsigned __int64)FsContext,
              *((PFILE_OBJECT *)FsContext + 35),
              v43,
              v45 - (_QWORD)v43,
              0LL,
              0LL) )
      {
        *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL);
        *(_QWORD *)(*((_QWORD *)FsContext + 66) + 96LL) = *((_QWORD *)FsContext + 5);
        *(_QWORD *)(*((_QWORD *)FsContext + 66) + 104LL) = *((_QWORD *)FsContext + 4);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3241891LL);
      }
      *(_QWORD *)(*((_QWORD *)FsContext + 66) + 96LL) = *((_QWORD *)FsContext + 5);
      *(_QWORD *)(*((_QWORD *)FsContext + 66) + 104LL) = *((_QWORD *)FsContext + 4);
    }
    v46 = (unsigned int)v10;
    if ( ((*v44 ^ ((unsigned int)v10 + *v44 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v47 = 0x40000 - (*v44 & 0x3FFFF);
      v79 = v47;
      CcPreparePinWrite(*((PFILE_OBJECT *)FsContext + 35), (PLARGE_INTEGER)(a3 + 104), v47, 0, 0x43u, &v80, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v47);
    }
    else
    {
      v47 = v79;
    }
    v60.QuadPart = v47 + *v44;
    v48 = v61 - v79;
    CcPreparePinWrite(*((PFILE_OBJECT *)FsContext + 35), &v60, v61 - v79, 0, 0x43u, &v69, &Src);
    memmove(Src, (const void *)(a3 + v47 + (unsigned __int64)*(unsigned int *)(a3 + 116)), v48);
    v49 = v46 + *(_QWORD *)(a3 + 104);
    if ( *((_QWORD *)FsContext + 5) >= v49 )
    {
      goto LABEL_99;
    }
    v50 = *((_DWORD *)FsContext + 50);
    if ( (v50 & 0x20000) != 0 )
    {
      v51 = *((_QWORD *)FsContext + 58);
      if ( v51 < v49 )
      {
LABEL_97:
        *((_QWORD *)FsContext + 58) = v49;
        goto LABEL_98;
      }
      if ( *((_QWORD *)FsContext + 5) > v49 )
      {
        if ( *(_QWORD *)(*((_QWORD *)FsContext + 36) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v52 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v52 < v51 )
          {
            *((_QWORD *)FsContext + 58) = v52;
          }
          goto LABEL_98;
        }
        goto LABEL_97;
      }
    }
LABEL_98:
    *((_QWORD *)FsContext + 5) = v49;
    *(_QWORD *)(*((_QWORD *)FsContext + 66) + 96LL) = *((_QWORD *)FsContext + 5);
    *(_QWORD *)(*((_QWORD *)FsContext + 66) + 104LL) = *((_QWORD *)FsContext + 4);
    *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL);
LABEL_99:
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_100;
  }
  FileInformation = *(_QWORD *)(a3 + 136) << 12;
  v18 = v73;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
  {
    TxfExtendTopsStream((_QWORD *)a1, v18, *(_DWORD *)(v9 + 40) + 64);
  }
  v19 = *(_DWORD *)(a3 + 160);
  v71 = v19;
  v62.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)v62.QuadPart >> 12;
    DWORD2(v88) = (unsigned int)(v19 + 4095) >> 12;
    RestartKey = 0LL;
    v20 = v64;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v64 + 256));
    v21 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v20 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            &RestartKey,
                            &DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v20 + 256));
    if ( !v21 )
    {
      break;
    }
    v22 = *(_QWORD *)v21;
    if ( *(_QWORD *)v21 > (unsigned __int64)MatchData )
    {
      v24 = ((_DWORD)v22 << 12) - v62.LowPart;
      goto LABEL_50;
    }
    v23 = v21[6];
    if ( v23 + v22 >= (unsigned __int64)MatchData + DWORD2(v88) )
    {
      goto LABEL_73;
    }
    v62.QuadPart = (v23 + v22) << 12;
    v19 = *(_DWORD *)(a3 + 160) + ((*(_DWORD *)(a3 + 128) - (_DWORD)v23 - (_DWORD)v22) << 12);
LABEL_72:
    v71 = v19;
    if ( !v19 )
    {
LABEL_73:
      v4 = v78;
      LODWORD(v10) = v61;
      goto LABEL_74;
    }
  }
  v24 = v19;
LABEL_50:
  if ( !v24 )
  {
LABEL_71:
    v19 -= v24;
    goto LABEL_72;
  }
  FileOffset.QuadPart = 0LL;
  NewElement[0] = 0;
  v25.QuadPart = (v24 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v62.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + FileInformation;
  v26 = *(_QWORD *)(v73 + 280);
  if ( v25.QuadPart + FileOffset.QuadPart <= *(_QWORD *)(v26 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(v26 + 280), &FileOffset, v25.LowPart, 0x41u, &Bcb, &v74);
    v55 = 1;
    v60.QuadPart = 0LL;
    v27.QuadPart = 0LL;
    v28 = 0LL;
    v29.QuadPart = 0LL;
    while ( v27.QuadPart < (unsigned __int64)v24 )
    {
      if ( *((unsigned __int8 *)v74 + v29.QuadPart) != *(_WORD *)(a3 + 156) )
      {
        v55 = 0;
        if ( *((_QWORD *)FsContext + 5) < v62.QuadPart + (unsigned __int64)v24 )
        {
          goto LABEL_100;
        }
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)(v73 + 280) + 280LL), &FileOffset, v25.LowPart, 3u, &Bcb);
        CcMapData(*((PFILE_OBJECT *)FsContext + 35), &v62, v24, 0x41u, &v69, &Src);
        v60.QuadPart = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        while ( v30 < v24 )
        {
          v30 = v31 + 512;
          v60.QuadPart = v31 + 512;
          v31 += 512LL;
        }
        memmove(v74, Src, v24);
        CcUnpinData(v69);
        v69 = 0LL;
        v60.QuadPart = 0LL;
        v32.QuadPart = 0LL;
        v33.QuadPart = 0LL;
        while ( v32.QuadPart < (unsigned __int64)v25.QuadPart )
        {
          *(_WORD *)((char *)v74 + v33.QuadPart) = *(_WORD *)(a3 + 156);
          v32.QuadPart = v60.QuadPart + 512;
          v60 = v32;
          v33 = v32;
        }
        break;
      }
      v27.QuadPart = v28 + 512;
      v60 = v27;
      v28 += 512LL;
      v29 = v27;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)v62.QuadPart >> 12;
    DWORD2(v88) = v25.LowPart >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(v89) = v24;
    WORD6(v88) = *(_WORD *)(a3 + 156);
    BYTE14(v88) = 4;
    v34 = v25.LowPart >> 12;
    v35 = v64;
    TxfDirectlyAllocateTopsRange(*(_QWORD *)(v86 + 208), v64, (unsigned __int64)FileOffset.QuadPart >> 12, v34, v57);
    v58 = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v35 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v35 + 152),
                             &MatchData,
                             16 * (DWORD2(v88) - 1) + 52,
                             NewElement);
    if ( v55 )
    {
      inserted[2].Internal = CLFS_LSN_INVALID_EXT.Internal;
      BYTE6(inserted[3].Internal) |= 0x20u;
    }
    else
    {
      inserted[2].Internal = v78->Internal;
    }
    BYTE6(inserted[3].Internal) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v35 + 256));
    v58 = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
    {
      TxfFlushUndoPriorToDiskWrite((_DWORD *)a1, FileObject, v62.QuadPart, v24);
    }
    goto LABEL_71;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317666u);
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30311, "Status", -1073741566);
LABEL_100:
  v9 = v65;
LABEL_101:
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v69 )
  {
    CcUnpinData(v69);
  }
  if ( v80 )
  {
    CcUnpinData(v80);
  }
  if ( v63 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
  }
  if ( v56 )
  {
    v53 = (_QWORD *)(a1 + 48);
    v54 = 2LL;
    do
    {
      if ( *v53 == *(_QWORD *)(*(_QWORD *)v9 + 184LL) )
      {
        *v53 = 0LL;
      }
      ++v53;
      --v54;
    }
    while ( v54 );
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v9 + 16LL));
  }
  if ( v57 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 88));
  }
}
