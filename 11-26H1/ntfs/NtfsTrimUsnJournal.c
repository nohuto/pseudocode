/*
 * XREFs of NtfsTrimUsnJournal @ 0x1401D00D4
 * Callers:
 *     NtfsCleanUsnJournalMetadata @ 0x1401145DC (NtfsCleanUsnJournalMetadata.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsFreeFcbUsnRecord @ 0x14018D670 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r13
  _BYTE *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // r8
  unsigned int i; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int k; // eax
  __int64 v25; // r8
  unsigned int j; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r12
  LONGLONG v30; // rdi
  __int64 v31; // r15
  LONGLONG v32; // rax
  __int64 v33; // rax
  __int64 v34; // r15
  char v35; // cl
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  signed __int64 v44; // rax
  signed __int64 v45; // r8
  signed __int64 v46; // rax
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  signed __int64 v51; // rdx
  signed __int64 v52; // rcx
  signed __int64 v53; // rax
  signed __int64 v54; // rcx
  signed __int64 v55; // rax
  signed __int64 v56; // rdx
  signed __int64 v57; // rcx
  signed __int64 v58; // rax
  signed __int64 v59; // rcx
  signed __int64 v60; // rax
  __int64 v61; // r9
  __int64 v62; // rdx
  signed __int64 v63; // rcx
  signed __int64 v64; // rdx
  signed __int64 v65; // rax
  signed __int64 v66; // rdx
  signed __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rdx
  signed __int64 v72; // rcx
  signed __int64 v73; // rdx
  signed __int64 v74; // rax
  signed __int64 v75; // rdx
  signed __int64 v76; // rax
  signed __int64 v77; // rcx
  signed __int64 v78; // rdx
  signed __int64 v79; // rax
  signed __int64 v80; // rdx
  signed __int64 v81; // rax
  char v82; // [rsp+28h] [rbp-90h]
  _BYTE v83[15]; // [rsp+31h] [rbp-87h] BYREF
  unsigned int v84; // [rsp+40h] [rbp-78h]
  unsigned int v85; // [rsp+44h] [rbp-74h]
  unsigned int v86; // [rsp+48h] [rbp-70h]
  __int64 v87; // [rsp+50h] [rbp-68h]
  __int64 v88; // [rsp+58h] [rbp-60h]
  unsigned __int64 v89; // [rsp+60h] [rbp-58h]
  unsigned __int64 v90; // [rsp+68h] [rbp-50h]
  __int64 v91; // [rsp+70h] [rbp-48h]
  __int64 v92; // [rsp+78h] [rbp-40h]
  LARGE_INTEGER v94; // [rsp+D8h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v83[7] = 0LL;
  v8 = *(_QWORD *)(a1 + 104);
  v88 = v8;
  v9 = *(_QWORD *)(v8 + 1928);
  v87 = 0LL;
  v91 = 0LL;
  v89 = 0LL;
  v83[0] = 0;
  v10 = &v83[1];
  if ( a4 )
    v10 = a4;
  v94.QuadPart = (LONGLONG)v10;
  *v10 = 1;
  NtfsPurgeFileRecordCache(a1);
  v11 = a2;
  if ( *(_WORD *)a2 != 1794 )
    v11 = *(_QWORD *)(a2 + 184);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), 1u);
  if ( a3 )
  {
    v9 = -*(_DWORD *)(a2 + 452) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 452) - 1);
  }
  else
  {
    v12 = *(_QWORD *)(v8 + 1904);
    v13 = v9 + v12 + *(_QWORD *)(v8 + 1896);
    while ( v13 < *(_QWORD *)(a2 + 32) )
    {
      v13 += v12;
      v9 += v12;
    }
  }
  if ( *(_WORD *)a2 == 1794 )
    v14 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v14 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v14);
  if ( v9 == *(_QWORD *)(v8 + 1928) )
  {
    NtfsReleaseCheckpointSynchronization(v15, v8, 19);
    *v10 = 0;
    return;
  }
  do
  {
    v16 = 0LL;
    *(_QWORD *)&v83[7] = 0LL;
    NtfsAcquireSharedVcb(a1, v8, 1);
    ExAcquirePushLockSharedEx(v8 + 656, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1992));
    v17 = *(_QWORD *)(v8 + 1976);
    v18 = 0LL;
    if ( v17 != v8 + 1976 )
    {
      v16 = *(_QWORD *)(v17 - 24);
      v7 = v16;
      if ( *(_QWORD *)(v16 + 288) >= v9 )
      {
        v16 = 0LL;
        *(_QWORD *)&v83[7] = 0LL;
        v18 = 0LL;
        v7 = 0LL;
      }
      else
      {
        *(_QWORD *)&v83[7] = *(_QWORD *)(v17 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        v18 = v16;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1992));
    ExReleasePushLockEx(v8 + 656, 0LL);
    if ( !v18 )
    {
      v7 = 0LL;
      goto LABEL_34;
    }
    if ( *(_QWORD *)(v7 + 112) )
    {
      LOBYTE(v19) = 1;
      v7 = 0LL;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v18, v19) )
      {
        v84 = 0;
        for ( i = 0; ; ++i )
        {
          v84 = i;
          if ( i >= 2 )
            break;
          v21 = i;
          v22 = *(_QWORD *)(a1 + 8LL * i + 48);
          if ( !v22 || v22 == v18 )
            goto LABEL_21;
        }
      }
LABEL_22:
      NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
      goto LABEL_23;
    }
    NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
    if ( *(_QWORD *)(v7 + 112) )
    {
      NtfsReleaseFcbEx(a1, v16, 0);
      LOBYTE(v25) = 1;
      v7 = 0LL;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v18, v25) )
      {
        v85 = 0;
        for ( j = 0; ; ++j )
        {
          v85 = j;
          if ( j >= 2 )
            break;
          v21 = j;
          v27 = *(_QWORD *)(a1 + 8LL * j + 48);
          if ( !v27 || v27 == v18 )
          {
LABEL_21:
            *(_QWORD *)(a1 + 8 * v21 + 48) = v18;
            goto LABEL_22;
          }
        }
      }
      goto LABEL_22;
    }
    v7 = 0LL;
LABEL_23:
    if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
      NtfsFreeFcbUsnRecord(a1, (__int64 *)&v83[7]);
    else
      NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v16);
    ExAcquirePushLockSharedEx(v8 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
    ExReleasePushLockEx(v8 + 656, 0LL);
    NtfsTeardownStructures(a1, v16, 0LL, 0, v83);
    if ( !v83[0] )
    {
      if ( *(_QWORD *)(v16 + 112) )
      {
        NtfsReleasePagingResourcePriv(v23, v16);
        if ( a1 )
        {
          v86 = 0;
          for ( k = 0; ; ++k )
          {
            v86 = k;
            if ( k >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * k + 48) == v16 )
              *(_QWORD *)(a1 + 8LL * k + 48) = 0LL;
          }
        }
      }
      NtfsReleaseFcbEx(a1, v16, 0);
    }
LABEL_34:
    NtfsReleaseVcb(a1, v8);
  }
  while ( v16 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v28, v8, 19);
  *(_BYTE *)v94.QuadPart = 0;
  v94.QuadPart = 0LL;
  v90 = 0LL;
  v87 = *(_QWORD *)(a2 + 576);
  *(_QWORD *)&v83[7] = *(_QWORD *)(v8 + 1952);
  v89 = *(_QWORD *)&v83[7];
  v29 = *(_QWORD *)(v8 + 1896) + 2LL * *(_QWORD *)(v8 + 1904);
  v91 = v29;
  if ( v87 < v29 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
    v49 = ((*(unsigned int *)(v8 + 480) + v29) >> *(_BYTE *)(v8 + 488))
        - ((__int64)(*(_QWORD *)(a2 + 576) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488));
    v50 = v49 + *(_QWORD *)(v8 + 328);
    *(_QWORD *)(v8 + 328) = v50;
    if ( v49 <= 0 )
    {
      if ( v50 < *(_QWORD *)(v8 + 8312) )
        *(_QWORD *)(v8 + 8312) = v50;
      v56 = *(_QWORD *)(v8 + 304) - (v50 >> 8) - *(_QWORD *)(v8 + 6368) - v50;
      if ( v56 <= 0 )
        v56 = 0LL;
      do
      {
        v57 = *(_QWORD *)(v8 + 8344);
        v58 = v57;
        if ( v56 < v57 )
          v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v56, v57);
      }
      while ( v58 != v57 );
      do
      {
        v59 = *(_QWORD *)(v8 + 8352);
        v60 = v59;
        if ( v56 > v59 )
          v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v56, v59);
      }
      while ( v60 != v59 );
    }
    else
    {
      if ( v50 > *(_QWORD *)(v8 + 8320) )
        *(_QWORD *)(v8 + 8320) = v50;
      v51 = *(_QWORD *)(v8 + 304) - (v50 >> 8) - *(_QWORD *)(v8 + 6368) - v50;
      if ( v51 <= 0 )
        v51 = 0LL;
      do
      {
        v52 = *(_QWORD *)(v8 + 8344);
        v53 = v52;
        if ( v51 < v52 )
          v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v51, v52);
      }
      while ( v53 != v52 );
      do
      {
        v54 = *(_QWORD *)(v8 + 8352);
        v55 = v54;
        if ( v51 > v54 )
          v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v51, v54);
      }
      while ( v55 != v54 );
    }
    *(_QWORD *)(a2 + 576) = v29;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
  }
  if ( a3 )
  {
    if ( v9 != (-*(_DWORD *)(a2 + 452) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 452) - 1)) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2822900LL);
    *(_QWORD *)(a2 + 464) = v9;
    *(_QWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 40) = v9;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  }
  v30 = ((v9 + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488)) - 1;
  v94.QuadPart = *(_QWORD *)(v8 + 1928) - *(_QWORD *)(v8 + 1952);
  v31 = -1LL;
  do
  {
    v32 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 280), (struct _CC_FILE_SIZES *)a2, v31 + 1, v30, v82);
    v31 = v32;
    if ( v32 < v30 )
    {
      v61 = ((v32 + 1) << *(_BYTE *)(v8 + 488)) - *(_QWORD *)(v8 + 1928);
      v92 = v61;
      if ( v61 > 0 )
        NtfsPurgeCacheSection(a1, a2, &v94, v61, 0);
    }
  }
  while ( v31 < v30 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v33 = *(_QWORD *)(a2 + 472);
  if ( v33 <= v29 )
    v34 = v29 - v33;
  else
    v34 = *(_QWORD *)(v8 + 1904);
  v87 = v34;
  v35 = *(_BYTE *)(v8 + 488);
  v36 = *(unsigned int *)(v8 + 480);
  v37 = (v36 + *(_QWORD *)(a2 + 576)) >> v35;
  v38 = (v36 + v34) >> v35;
  v39 = v38 - v37;
  v40 = *(_QWORD *)(v8 + 328);
  if ( v38 - v37 > 0 )
  {
    v62 = v39 + v40;
    *(_QWORD *)(v8 + 328) = v39 + v40;
    if ( v39 + v40 > *(_QWORD *)(v8 + 8320) )
      *(_QWORD *)(v8 + 8320) = v62;
    v63 = *(_QWORD *)(v8 + 304) - (v62 >> 8) - *(_QWORD *)(v8 + 6368) - v62;
    if ( v63 <= 0 )
      v63 = 0LL;
    do
    {
      v64 = *(_QWORD *)(v8 + 8344);
      v65 = v64;
      if ( v63 < v64 )
        v65 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v63, v64);
    }
    while ( v65 != v64 );
    do
    {
      v66 = *(_QWORD *)(v8 + 8352);
      v67 = v66;
      if ( v63 > v66 )
        v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v63, v66);
    }
    while ( v67 != v66 );
  }
  else
  {
    v41 = v38 - v37 + v40;
    *(_QWORD *)(v8 + 328) = v41;
    if ( v41 < *(_QWORD *)(v8 + 8312) )
      *(_QWORD *)(v8 + 8312) = v41;
    v42 = *(_QWORD *)(v8 + 304) - (v41 >> 8) - *(_QWORD *)(v8 + 6368) - v41;
    if ( v42 <= 0 )
      v42 = 0LL;
    do
    {
      v43 = *(_QWORD *)(v8 + 8344);
      v44 = v43;
      if ( v42 < v43 )
        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v42, v43);
    }
    while ( v44 != v43 );
    do
    {
      v45 = *(_QWORD *)(v8 + 8352);
      v46 = v45;
      if ( v42 > v45 )
        v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v42, v45);
    }
    while ( v46 != v45 );
  }
  *(_QWORD *)(a2 + 576) = v34;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v94.QuadPart = *(_QWORD *)(v8 + 1928) - *(_QWORD *)(v8 + 1952);
  NtfsPurgeCacheSection(a1, a2, &v94, v9 - *(_DWORD *)(v8 + 1928), 0);
  v47 = v9 & 0xFFFFFFFFFFC00000uLL;
  v90 = v9 & 0xFFFFFFFFFFC00000uLL;
  if ( (v9 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v47 -= 0x400000LL;
    v90 = v47;
  }
  if ( v47 == *(_QWORD *)(v8 + 1952) )
  {
    v48 = *(_QWORD *)&v83[7];
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v8 + 1952) = v47;
    v48 = v47;
    v89 = v47;
  }
  *(_QWORD *)(v8 + 1928) = v9;
  if ( v48 != *(_QWORD *)(v8 + 1952) )
    *(_QWORD *)(v8 + 1952) = v48;
  if ( *(_QWORD *)(a2 + 576) != v34 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
    v68 = *(unsigned int *)(v8 + 480);
    v69 = (v68 + v34) >> *(_BYTE *)(v8 + 488);
    v70 = (v29 + v68) >> *(_BYTE *)(v8 + 488);
    v71 = v69 - v70 + *(_QWORD *)(v8 + 328);
    *(_QWORD *)(v8 + 328) = v71;
    if ( v69 - v70 <= 0 )
    {
      if ( v71 < *(_QWORD *)(v8 + 8312) )
        *(_QWORD *)(v8 + 8312) = v71;
      v77 = *(_QWORD *)(v8 + 304) - (v71 >> 8) - *(_QWORD *)(v8 + 6368) - v71;
      if ( v77 <= 0 )
        v77 = 0LL;
      do
      {
        v78 = *(_QWORD *)(v8 + 8344);
        v79 = v78;
        if ( v77 < v78 )
          v79 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v77, v78);
      }
      while ( v79 != v78 );
      do
      {
        v80 = *(_QWORD *)(v8 + 8352);
        v81 = v80;
        if ( v77 > v80 )
          v81 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v77, v80);
      }
      while ( v81 != v80 );
    }
    else
    {
      if ( v71 > *(_QWORD *)(v8 + 8320) )
        *(_QWORD *)(v8 + 8320) = v71;
      v72 = *(_QWORD *)(v8 + 304) - (v71 >> 8) - *(_QWORD *)(v8 + 6368) - v71;
      if ( v72 <= 0 )
        v72 = 0LL;
      do
      {
        v73 = *(_QWORD *)(v8 + 8344);
        v74 = v73;
        if ( v72 < v73 )
          v74 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v72, v73);
      }
      while ( v74 != v73 );
      do
      {
        v75 = *(_QWORD *)(v8 + 8352);
        v76 = v75;
        if ( v72 > v75 )
          v76 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v72, v75);
      }
      while ( v76 != v75 );
    }
    *(_QWORD *)(a2 + 576) = v34;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  NtfsPurgeFileRecordCache(a1);
}
