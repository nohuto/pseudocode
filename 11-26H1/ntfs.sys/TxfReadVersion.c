/*
 * XREFs of TxfReadVersion
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsMapUserBuffer
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceBackupAttributeForTxfVscb
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfIncrementBackupAttributeDependencies
 *     TxfReplaceDisplacedBytes
 */

void __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        _FILE_OBJECT *a3,
        _QWORD *a4,
        __int64 a5,
        ULONG Length,
        unsigned int a7)
{
  _QWORD *v7; // rbx
  _FILE_OBJECT *v8; // r14
  __int64 v9; // r15
  ULONG v11; // r12d
  _QWORD *FsContext; // rdi
  char v13; // si
  __int64 v14; // rdi
  char *v15; // r10
  _QWORD *v16; // r9
  signed __int64 v17; // rdx
  LARGE_INTEGER v18; // rcx
  ULONG v19; // edi
  LARGE_INTEGER v20; // rdx
  LARGE_INTEGER v21; // r11
  LARGE_INTEGER v22; // r8
  LARGE_INTEGER v23; // rbx
  __int16 LowPart; // r9
  __int16 v25; // si
  LARGE_INTEGER v26; // r10
  _QWORD *v27; // rsi
  unsigned int *v28; // rbx
  ULONG v29; // esi
  __int64 v30; // rsi
  __int64 v31; // rdx
  _QWORD *v32; // rbx
  _ERESOURCE *v33; // rcx
  __int64 v34; // rcx
  signed int v35; // edx
  LARGE_INTEGER v36; // rcx
  ULONG v37; // ebx
  LARGE_INTEGER v38; // rdx
  ULONG v39; // r15d
  _QWORD *v40; // r14
  ULONG i; // r9d
  _DWORD *v42; // rbx
  LARGE_INTEGER v43; // rsi
  ULONG v44; // edi
  LARGE_INTEGER v45; // r8
  ULONG v46; // r12d
  __int64 *v47; // rbx
  __int64 j; // rcx
  __int64 v49; // rdx
  unsigned int *v50; // rbx
  unsigned int v51; // edx
  unsigned int v52; // edx
  bool v53; // zf
  ULONG v54; // r12d
  ULONG v55; // esi
  unsigned int *v56; // rcx
  BOOLEAN v57; // [rsp+40h] [rbp-138h]
  char v58; // [rsp+41h] [rbp-137h]
  ULONG v59; // [rsp+44h] [rbp-134h]
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-130h] BYREF
  __int64 *v61; // [rsp+50h] [rbp-128h]
  ULONG v62; // [rsp+58h] [rbp-120h]
  _QWORD *v63; // [rsp+60h] [rbp-118h]
  _QWORD *v64; // [rsp+68h] [rbp-110h]
  ULONG DeleteCount; // [rsp+70h] [rbp-108h] BYREF
  PVOID v66; // [rsp+78h] [rbp-100h]
  int v67; // [rsp+80h] [rbp-F8h]
  unsigned int v68; // [rsp+84h] [rbp-F4h]
  ULONG v69; // [rsp+88h] [rbp-F0h]
  _DWORD Size[3]; // [rsp+8Ch] [rbp-ECh]
  PVOID RestartKey; // [rsp+98h] [rbp-E0h] BYREF
  LARGE_INTEGER v72; // [rsp+A0h] [rbp-D8h]
  __int64 v73; // [rsp+A8h] [rbp-D0h]
  __int64 v74; // [rsp+B0h] [rbp-C8h]
  _QWORD *v75; // [rsp+B8h] [rbp-C0h]
  char *v76; // [rsp+C0h] [rbp-B8h]
  _QWORD *v77; // [rsp+C8h] [rbp-B0h]
  LARGE_INTEGER v78; // [rsp+D0h] [rbp-A8h] BYREF
  ULONG v79; // [rsp+D8h] [rbp-A0h]
  _DWORD *v80; // [rsp+E0h] [rbp-98h]
  __int64 v81; // [rsp+E8h] [rbp-90h]
  char *v82; // [rsp+F0h] [rbp-88h]
  __int64 v83; // [rsp+F8h] [rbp-80h]
  __int128 MatchData; // [rsp+100h] [rbp-78h] BYREF
  __int128 v85; // [rsp+110h] [rbp-68h]
  __int128 v86; // [rsp+120h] [rbp-58h]
  int v87; // [rsp+130h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v74 = a2;
  v83 = a1;
  *(_QWORD *)&Size[1] = a5;
  v11 = Length;
  v69 = Length;
  DeleteCount = 0;
  MatchData = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0;
  RestartKey = 0LL;
  FileOffset.QuadPart = 0LL;
  Size[0] = 0;
  FsContext = a3->FsContext;
  v63 = a4;
  v61 = (__int64 *)(*(_QWORD *)(FsContext[23] + 320LL) + 280LL);
  v64 = 0LL;
  v77 = 0LL;
  v76 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( *(_QWORD *)(v9 + 8) )
  {
    v58 = 0;
  }
  else
  {
    v58 = *(_BYTE *)(v9 + 64);
  }
  if ( (*(_DWORD *)(FsContext[66] + 24LL) & 0x1000) != 0 )
  {
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)FsContext, a7);
  }
  if ( !a7 )
  {
    v8 = (_FILE_OBJECT *)FsContext[35];
  }
  while ( 1 )
  {
    v13 = 0;
    v14 = v7[14];
    if ( v14 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) + 136LL), 1u);
      if ( v14 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v14);
        v8 = (_FILE_OBJECT *)v7[15];
        v13 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) + 136LL));
      if ( v13 )
      {
        break;
      }
    }
    v7 = (_QWORD *)v7[5];
    if ( !v7 )
    {
      goto LABEL_15;
    }
  }
  a7 = 0;
  v77 = v7;
LABEL_15:
  v15 = (char *)v8->FsContext;
  v75 = v15;
  v82 = v15;
  v16 = v63;
  v17 = *(_QWORD *)(v63[33] + 16LL);
  v18 = **(LARGE_INTEGER **)&Size[1];
  if ( **(_QWORD **)&Size[1] >= v17 )
  {
    v55 = Length;
    v54 = 0;
    goto LABEL_95;
  }
  if ( v18.QuadPart + Length > v17 )
  {
    Size[0] = v18.LowPart + Length - v17;
    v11 = v17 - v18.LowPart;
    v69 = v17 - v18.LowPart;
  }
  if ( a7 )
  {
    goto LABEL_49;
  }
  FileOffset = v18;
  v19 = v11;
  v20 = v18;
  v21 = v18;
  v22 = v18;
  v23 = v18;
  LowPart = v18.LowPart;
  v25 = v18.LowPart;
  do
  {
    v26 = *(LARGE_INTEGER *)(v15 + 32);
    if ( v20.QuadPart + (unsigned __int64)v19 > v26.QuadPart )
    {
      if ( v21.QuadPart >= (unsigned __int64)v26.QuadPart )
      {
        break;
      }
      v19 = v26.LowPart - v18.LowPart;
      v22 = v23;
      LowPart = v25;
    }
    *(_QWORD *)&MatchData = (unsigned __int64)v22.QuadPart >> 12;
    DWORD2(v85) = ((LowPart & 0xFFF) + 4095LL + (unsigned __int64)v19) >> 12;
    RestartKey = 0LL;
    v27 = v63;
    ExAcquireFastMutex((PFAST_MUTEX)v63[32]);
    if ( (v27[1] & 0x800) != 0 )
    {
      v28 = 0LL;
    }
    else
    {
      v28 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(v27 + 19),
                              TxfMatchPageRange,
                              &MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              &MatchData);
    }
    ExReleaseFastMutex((PFAST_MUTEX)v27[32]);
    v29 = v19;
    if ( !v28 )
    {
      goto LABEL_31;
    }
    v30 = *(_QWORD *)v28;
    if ( *(_QWORD *)v28 > (unsigned __int64)MatchData )
    {
      v29 = ((_DWORD)v30 << 12) - FileOffset.LowPart;
LABEL_31:
      if ( !v64 )
      {
        v32 = v75;
        v33 = *(_ERESOURCE **)(v75[23] + 112LL);
        if ( v33 )
        {
          if ( !ExIsResourceAcquiredSharedLite(v33) )
          {
            NtfsAcquirePagingResourceExclusive(a1, v32[23], 1u);
            v64 = v32;
          }
        }
      }
      CcCopyReadEx(
        v8,
        &FileOffset,
        v29,
        1u,
        &v76[FileOffset.LowPart - **(_DWORD **)&Size[1]],
        (PIO_STATUS_BLOCK)(v9 + 48),
        *(PETHREAD *)(v9 + 152));
      v35 = *(_DWORD *)(v9 + 48);
      if ( v35 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v35 < 0xFFFFFFED
          && v35 != -1073741802
          && v35 != -1073741807
          && (unsigned int)(v35 + 2147483643) > 1
          && v35 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v35, 0x341530u);
        }
        ExRaiseStatus(*(_DWORD *)(v9 + 48));
      }
      if ( v64 )
      {
        NtfsReleasePagingResourcePriv(v34, v64[23]);
        v64 = 0LL;
      }
      v18.QuadPart = v29 + FileOffset.QuadPart;
      FileOffset = v18;
      v19 -= v29;
      goto LABEL_47;
    }
    v31 = v28[6];
    if ( v31 + v30 >= (unsigned __int64)MatchData + DWORD2(v85) )
    {
      break;
    }
    v18.QuadPart = (v31 + v30) << 12;
    FileOffset = v18;
    v19 = v11 + **(_DWORD **)&Size[1] - (((_DWORD)v30 + (_DWORD)v31) << 12);
LABEL_47:
    v20 = v18;
    v21 = v18;
    v22 = v18;
    v23 = v18;
    LowPart = v18.LowPart;
    v25 = v18.LowPart;
    v15 = (char *)v75;
  }
  while ( v19 );
  v16 = v63;
LABEL_49:
  v36 = **(LARGE_INTEGER **)&Size[1];
  FileOffset = v36;
  v37 = v11;
  v59 = v11;
  v38 = v36;
  do
  {
    v39 = v37;
    if ( ((v38.QuadPart ^ (v37 + v36.QuadPart - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v39 = 0x40000 - (FileOffset.LowPart & 0x3FFFF);
    }
    v73 = 0LL;
    v40 = v16;
    do
    {
      *(_QWORD *)&MatchData = (unsigned __int64)FileOffset.QuadPart >> 12;
      DWORD2(v85) = (v39 + 4095LL + (unsigned __int64)(FileOffset.LowPart & 0xFFF)) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex((PFAST_MUTEX)v40[32]);
      for ( i = 0; (v40[1] & 0x800) == 0; i = 1 )
      {
        v42 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v40 + 19),
                TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        v80 = v42;
        if ( !v42 )
        {
          break;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v40[32]);
        v43.QuadPart = *(_QWORD *)v42 << 12;
        v72 = v43;
        v44 = v42[6] << 12;
        v62 = v44;
        v45 = v43;
        if ( FileOffset.QuadPart > (unsigned __int64)v43.QuadPart )
        {
          v44 += v43.LowPart - FileOffset.LowPart;
          v62 = v44;
          v43 = FileOffset;
          v72 = FileOffset;
          v45 = FileOffset;
        }
        if ( FileOffset.QuadPart + (unsigned __int64)v39 < v45.QuadPart + (unsigned __int64)v44 )
        {
          v44 = v39 + FileOffset.LowPart - v45.LowPart;
          v62 = v44;
        }
        do
        {
          v78.QuadPart = 0LL;
          v46 = 4096 - (v43.LowPart & 0xFFF);
          LODWORD(v66) = v46;
          if ( v46 > v44 )
          {
            v46 = v44;
          }
          LODWORD(v66) = v46;
          v81 = 1LL << (((unsigned __int64)v43.QuadPart >> 12) & 0x3F);
          if ( (v81 & v73) == 0 )
          {
            v66 = &v76[v43.LowPart - **(_DWORD **)&Size[1]];
            v72.QuadPart = v43.LowPart - ((unsigned int)*(_QWORD *)v42 << 12);
            v79 = v72.LowPart;
            v78.QuadPart = v72.QuadPart + (*((_QWORD *)v42 + 1) << 12);
            v47 = v61;
            v57 = NtfsAcquireScbPagingResourceShared(a1, *v61);
            if ( a1 )
            {
              v67 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v67 = j;
                if ( (unsigned int)j >= 2 )
                {
                  break;
                }
                v49 = *(_QWORD *)(a1 + 8 * j + 48);
                if ( !v49 || v49 == *(_QWORD *)(*v47 + 184) )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)j + 48) = *(_QWORD *)(*v47 + 184);
                  break;
                }
              }
            }
            v50 = (unsigned int *)(v74 + 48);
            CcCopyReadEx(
              *(PFILE_OBJECT *)(*v61 + 280),
              &v78,
              v46,
              1u,
              v66,
              (PIO_STATUS_BLOCK)(v74 + 48),
              *(PETHREAD *)(v74 + 152));
            v51 = *v50;
            if ( (*v50 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v51 < 0xFFFFFFED
                && v51 != -1073741802
                && v51 != -1073741807
                && v51 + 2147483643 > 1
                && v51 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v51, 0x341692u);
              }
              ExRaiseStatus(*(_DWORD *)(v74 + 48));
            }
            if ( v57 )
            {
              if ( a1 )
              {
                v52 = 0;
                v68 = 0;
                while ( v52 < 2 )
                {
                  if ( *(_QWORD *)(a1 + 8LL * v52 + 48) == *(_QWORD *)(*v61 + 184) )
                  {
                    *(_QWORD *)(a1 + 8LL * v52 + 48) = 0LL;
                  }
                  v68 = ++v52;
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v61 + 16));
            }
            v42 = v80;
            TxfReplaceDisplacedBytes(v66, v58, v72.LowPart & 0xFFF, v46, (__int64)v80 + 16 * (v72.LowPart >> 12) + 36);
            v73 |= v81;
          }
          v43.QuadPart += v46;
          v72 = v43;
          v44 -= v46;
          v62 = v44;
        }
        while ( v44 );
        DWORD2(v85) += MatchData - *v42;
        *(_QWORD *)&MatchData = *(_QWORD *)v42;
        ExAcquireFastMutex((PFAST_MUTEX)v40[32]);
      }
      ExReleaseFastMutex((PFAST_MUTEX)v40[32]);
      if ( v40[14] )
      {
        break;
      }
      v40 = (_QWORD *)v40[5];
    }
    while ( v40 );
    v36.QuadPart = v39 + FileOffset.QuadPart;
    FileOffset = v36;
    v53 = v59 == v39;
    v37 = v59 - v39;
    v59 -= v39;
    v38 = v36;
    v16 = v63;
  }
  while ( !v53 );
  v9 = v74;
  v54 = v69;
  v15 = (char *)v75;
  v55 = Size[0];
LABEL_95:
  v56 = (unsigned int *)(v15 + 200);
  if ( (*((_DWORD *)v15 + 50) & 0x400000) != 0 )
  {
    *((_QWORD *)v15 + 63) = 0LL;
    ClearFlagInterlocked(v56, 0x400000);
  }
  if ( v64 )
  {
    NtfsReleasePagingResourcePriv((__int64)v56, v64[23]);
  }
  if ( v77 )
  {
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v77);
  }
  if ( v55 )
  {
    memset(&v76[v54], 0, v55);
  }
  *(_DWORD *)(v9 + 48) = 0;
  *(_QWORD *)(v9 + 56) = v54 + v55;
}
