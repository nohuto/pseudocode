/*
 * XREFs of TxfRedoWriteFile @ 0x14010FF8C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfExtendTopsStream @ 0x140053D44 (TxfExtendTopsStream.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BB920 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1401052FC (TxfDirectlyAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x140105C48 (TxfFreeTopsRange.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x14023C304 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  const CLFS_LSN *v4; // r12
  __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int32 v16; // ebx
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // rbx
  int v20; // edi
  __int64 v21; // rbx
  unsigned int *v22; // r12
  __int64 v23; // rbx
  __int64 v24; // rdx
  ULONG v25; // ebx
  LARGE_INTEGER v26; // r12
  __int64 v27; // r10
  LARGE_INTEGER v28; // rax
  __int64 v29; // r8
  LARGE_INTEGER v30; // rdx
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // rdx
  ULONG v35; // r9d
  __int64 v36; // r12
  CLFS_LSN *inserted; // rax
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  _QWORD *v43; // rdx
  _QWORD *v44; // rbx
  __int64 v45; // r12
  ULONG v46; // edi
  unsigned int v47; // ebx
  signed __int64 v48; // rcx
  int v49; // edx
  signed __int64 v50; // r9
  signed __int64 v51; // r8
  _QWORD *v52; // r15
  __int64 v53; // rdx
  char v54; // [rsp+51h] [rbp-157h] BYREF
  BOOLEAN v55; // [rsp+52h] [rbp-156h]
  char v56; // [rsp+53h] [rbp-155h]
  char v57; // [rsp+54h] [rbp-154h]
  BOOLEAN NewElement[3]; // [rsp+55h] [rbp-153h] BYREF
  LARGE_INTEGER v59; // [rsp+58h] [rbp-150h] BYREF
  int v60; // [rsp+60h] [rbp-148h]
  LARGE_INTEGER v61; // [rsp+68h] [rbp-140h] BYREF
  int v62; // [rsp+70h] [rbp-138h]
  __int64 v63; // [rsp+78h] [rbp-130h]
  __int64 v64; // [rsp+80h] [rbp-128h]
  __int64 FileInformation; // [rsp+88h] [rbp-120h] BYREF
  PVOID Src; // [rsp+90h] [rbp-118h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-110h] BYREF
  PVOID v68; // [rsp+A0h] [rbp-108h] BYREF
  unsigned int v69; // [rsp+A8h] [rbp-100h]
  int v70; // [rsp+ACh] [rbp-FCh]
  int v71; // [rsp+B0h] [rbp-F8h]
  __int64 v72; // [rsp+B8h] [rbp-F0h]
  PVOID v73; // [rsp+C0h] [rbp-E8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-E0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-D8h] BYREF
  ULONG DeleteCount; // [rsp+D8h] [rbp-D0h] BYREF
  const CLFS_LSN *v77; // [rsp+E0h] [rbp-C8h]
  __int64 v78; // [rsp+E8h] [rbp-C0h]
  PVOID v79; // [rsp+F0h] [rbp-B8h] BYREF
  PVOID RestartKey; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 v81; // [rsp+100h] [rbp-A8h]
  __int64 v82; // [rsp+108h] [rbp-A0h]
  __int64 v83; // [rsp+110h] [rbp-98h]
  int v84; // [rsp+118h] [rbp-90h]
  __int64 v85; // [rsp+120h] [rbp-88h]
  __int128 MatchData; // [rsp+128h] [rbp-80h] BYREF
  __int128 v87; // [rsp+138h] [rbp-70h]
  __int128 v88; // [rsp+148h] [rbp-60h]
  int v89; // [rsp+158h] [rbp-50h]

  v4 = a4;
  v77 = a4;
  v85 = a2;
  v82 = a1;
  FileInformation = 0LL;
  FileObject = 0LL;
  Src = 0LL;
  v73 = 0LL;
  Bcb = 0LL;
  v68 = 0LL;
  v79 = 0LL;
  v62 = 0;
  v55 = 0;
  v56 = 0;
  v8 = 0LL;
  v81 = 0LL;
  v72 = *(_QWORD *)(a2 + 208);
  v83 = v72;
  v9 = v72 + 280;
  v64 = v72 + 280;
  DeleteCount = 0;
  RestartKey = 0LL;
  v61.QuadPart = 0LL;
  v59.QuadPart = 0LL;
  v63 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v60 = *(_DWORD *)(a3 + 112);
  v78 = 0LL;
  MatchData = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0;
  v57 = 0;
  v71 = 0;
  v54 = 0;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (int)a3 + 80,
              a3 + 96,
              2,
              0,
              (__int64)&v54,
              (__int64)&FileInformation,
              (__int64)&FileObject) < 0 )
    goto LABEL_101;
  v8 = *((_QWORD *)FileObject + 3);
  v81 = v8;
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v11 = *(const CLFS_LSN **)(v8 + 184);
  if ( v54 )
  {
    if ( !ClfsLsnLess(v4, v11 + 30) && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317500u);
    goto LABEL_101;
  }
  if ( ClfsLsnLess(v4, v11 + 32) )
    goto LABEL_101;
  TxfRebuildTxfStructuresForRecovery(a1, v8, a2, 0LL);
  v12 = *(_QWORD *)(v8 + 528);
  v63 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v8;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 && *(_QWORD *)(v8 + 32) < v10 + *(_QWORD *)(a3 + 104) )
  {
    if ( ClfsLsnLess(v4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 184) + 240LL)) )
    {
      v14 = *(_QWORD *)(v8 + 32);
      v15 = *(_QWORD *)(a3 + 104);
      if ( v15 >= v14 )
        goto LABEL_101;
      if ( v15 + v10 > v14 )
      {
        LODWORD(v10) = v14 - v15;
        v60 = v14 - v15;
        v84 = v14 - v15;
      }
    }
    if ( *(_QWORD *)(v8 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
    {
      FileInformation = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
      v16 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
      if ( *(_DWORD *)(a1 + 24) == -1073741432 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000188, 0x440F7Bu);
        ExRaiseStatus(*(_DWORD *)(a1 + 24));
      }
      if ( v16 )
      {
        if ( NtfsStatusDebugFlags
          && (((v16 - 294) & 0xFFFFFFFA) != 0 || v16 == 295)
          && v16 < 0xFFFFFFED
          && v16 != -1073741608
          && v16 != -1073741802
          && v16 != -1073741807
          && v16 + 2147483643 > 1
          && v16 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v16, 0x317589u);
        }
        ExRaiseStatus(v16);
      }
    }
  }
  LOBYTE(v13) = 1;
  v62 = (unsigned __int8)NtfsAcquireScbPagingResourceExclusive(a1, v8, v13);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  v56 = 1;
  v55 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)v9);
  v69 = 0;
  for ( i = 0; ; ++i )
  {
    v69 = i;
    if ( i >= 2 )
      break;
    v18 = *(_QWORD *)(a1 + 8LL * i + 48);
    if ( !v18 || v18 == *(_QWORD *)(*(_QWORD *)v9 + 184LL) )
    {
      *(_QWORD *)(a1 + 8LL * i + 48) = *(_QWORD *)(*(_QWORD *)v9 + 184LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_74:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_100;
    v38 = v72;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v72 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 120LL) = *v4;
      v39 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 104LL;
      v40 = *(_QWORD *)v39;
      v41 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) != v39
        || *v41 != v39
        || (*v41 = v40,
            *(_QWORD *)(v40 + 8) = v41,
            v42 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 104LL),
            v43 = *(_QWORD **)(v38 + 640),
            *v43 != v38 + 632) )
      {
        __fastfail(3u);
      }
      *v42 = v38 + 632;
      v42[1] = v43;
      *v43 = v42;
      *(_QWORD *)(v38 + 640) = v42;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v38 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 136LL));
    v71 = 0;
    *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL);
    v44 = (_QWORD *)(a3 + 104);
    if ( *(_QWORD *)(a3 + 104) > *(_QWORD *)(v8 + 40) )
    {
      if ( !(unsigned __int8)NtfsZeroData(a1, v8, *(_QWORD *)(v8 + 280)) )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL);
        *(_QWORD *)(*(_QWORD *)(v8 + 528) + 96LL) = *(_QWORD *)(v8 + 40);
        *(_QWORD *)(*(_QWORD *)(v8 + 528) + 104LL) = *(_QWORD *)(v8 + 32);
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 3241891LL);
      }
      *(_QWORD *)(*(_QWORD *)(v8 + 528) + 96LL) = *(_QWORD *)(v8 + 40);
      *(_QWORD *)(*(_QWORD *)(v8 + 528) + 104LL) = *(_QWORD *)(v8 + 32);
    }
    v45 = (unsigned int)v10;
    if ( ((*v44 ^ ((unsigned int)v10 + *v44 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v46 = 0x40000 - (*v44 & 0x3FFFF);
      v78 = v46;
      CcPreparePinWrite(*(PFILE_OBJECT *)(v8 + 280), (PLARGE_INTEGER)(a3 + 104), v46, 0, 0x43u, &v79, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v46);
    }
    else
    {
      v46 = v78;
    }
    v59.QuadPart = v46 + *v44;
    v47 = v60 - v78;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v8 + 280), &v59, v60 - v78, 0, 0x43u, &v68, &Src);
    memmove(Src, (const void *)(a3 + v46 + (unsigned __int64)*(unsigned int *)(a3 + 116)), v47);
    v48 = v45 + *(_QWORD *)(a3 + 104);
    if ( *(_QWORD *)(v8 + 40) >= v48 )
      goto LABEL_99;
    v49 = *(_DWORD *)(v8 + 200);
    if ( (v49 & 0x20000) != 0 )
    {
      v50 = *(_QWORD *)(v8 + 464);
      if ( v50 < v48 )
      {
LABEL_97:
        *(_QWORD *)(v8 + 464) = v48;
        goto LABEL_98;
      }
      if ( *(_QWORD *)(v8 + 40) > v48 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v51 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v51 < v50 )
            *(_QWORD *)(v8 + 464) = v51;
          goto LABEL_98;
        }
        goto LABEL_97;
      }
    }
LABEL_98:
    *(_QWORD *)(v8 + 40) = v48;
    *(_QWORD *)(*(_QWORD *)(v8 + 528) + 96LL) = *(_QWORD *)(v8 + 40);
    *(_QWORD *)(*(_QWORD *)(v8 + 528) + 104LL) = *(_QWORD *)(v8 + 32);
    *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 528) + 24LL);
LABEL_99:
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_100;
  }
  FileInformation = *(_QWORD *)(a3 + 136) << 12;
  v19 = v72;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v19, *(_DWORD *)(v9 + 40) + 64);
  v20 = *(_DWORD *)(a3 + 160);
  v70 = v20;
  v61.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)v61.QuadPart >> 12;
    DWORD2(v87) = (unsigned int)(v20 + 4095) >> 12;
    RestartKey = 0LL;
    v21 = v63;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v63 + 256));
    v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v21 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            &RestartKey,
                            &DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v21 + 256));
    if ( !v22 )
      break;
    v23 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 > (unsigned __int64)MatchData )
    {
      v25 = ((_DWORD)v23 << 12) - v61.LowPart;
      goto LABEL_50;
    }
    v24 = v22[6];
    if ( v24 + v23 >= (unsigned __int64)MatchData + DWORD2(v87) )
      goto LABEL_73;
    v61.QuadPart = (v24 + v23) << 12;
    v20 = *(_DWORD *)(a3 + 160) + ((*(_DWORD *)(a3 + 128) - (_DWORD)v24 - (_DWORD)v23) << 12);
LABEL_72:
    v70 = v20;
    if ( !v20 )
    {
LABEL_73:
      v4 = v77;
      LODWORD(v10) = v60;
      goto LABEL_74;
    }
  }
  v25 = v20;
LABEL_50:
  if ( !v25 )
  {
LABEL_71:
    v20 -= v25;
    goto LABEL_72;
  }
  FileOffset.QuadPart = 0LL;
  NewElement[0] = 0;
  v26.QuadPart = (v25 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v61.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + FileInformation;
  v27 = *(_QWORD *)(v72 + 280);
  if ( v26.QuadPart + FileOffset.QuadPart <= *(_QWORD *)(v27 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(v27 + 280), &FileOffset, v26.LowPart, 0x41u, &Bcb, &v73);
    v54 = 1;
    v59.QuadPart = 0LL;
    v28.QuadPart = 0LL;
    v29 = 0LL;
    v30.QuadPart = 0LL;
    while ( v28.QuadPart < (unsigned __int64)v25 )
    {
      if ( *((unsigned __int8 *)v73 + v30.QuadPart) != *(_WORD *)(a3 + 156) )
      {
        v54 = 0;
        if ( *(_QWORD *)(v8 + 40) < v61.QuadPart + (unsigned __int64)v25 )
          goto LABEL_100;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)(v72 + 280) + 280LL), &FileOffset, v26.LowPart, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v8 + 280), &v61, v25, 0x41u, &v68, &Src);
        v59.QuadPart = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        while ( v31 < v25 )
        {
          v31 = v32 + 512;
          v59.QuadPart = v32 + 512;
          v32 += 512LL;
        }
        memmove(v73, Src, v25);
        CcUnpinData(v68);
        v68 = 0LL;
        v59.QuadPart = 0LL;
        v33.QuadPart = 0LL;
        v34.QuadPart = 0LL;
        while ( v33.QuadPart < (unsigned __int64)v26.QuadPart )
        {
          *(_WORD *)((char *)v73 + v34.QuadPart) = *(_WORD *)(a3 + 156);
          v33.QuadPart = v59.QuadPart + 512;
          v59 = v33;
          v34 = v33;
        }
        break;
      }
      v28.QuadPart = v29 + 512;
      v59 = v28;
      v29 += 512LL;
      v30 = v28;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)v61.QuadPart >> 12;
    DWORD2(v87) = v26.LowPart >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(v88) = v25;
    WORD6(v87) = *(_WORD *)(a3 + 156);
    BYTE14(v87) = 4;
    v35 = v26.LowPart >> 12;
    v36 = v63;
    TxfDirectlyAllocateTopsRange(*(_QWORD *)(v85 + 208), v63, (unsigned __int64)FileOffset.QuadPart >> 12, v35, v56);
    v57 = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v36 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v36 + 152),
                             &MatchData,
                             16 * (DWORD2(v87) - 1) + 52,
                             NewElement);
    if ( v54 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *v77;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v36 + 256));
    v57 = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
        a1,
        FileObject,
        (LARGE_INTEGER)v61.QuadPart,
        v25);
    goto LABEL_71;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317666u);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30311, "Status", -1073741566);
LABEL_100:
  v9 = v64;
LABEL_101:
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v68 )
    CcUnpinData(v68);
  if ( v79 )
    CcUnpinData(v79);
  if ( v62 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 16));
  if ( v55 )
  {
    v52 = (_QWORD *)(a1 + 48);
    v53 = 2LL;
    do
    {
      if ( *v52 == *(_QWORD *)(*(_QWORD *)v9 + 184LL) )
        *v52 = 0LL;
      ++v52;
      --v53;
    }
    while ( v53 );
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v9 + 16LL));
  }
  if ( v56 )
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 88));
}
