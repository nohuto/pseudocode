/*
 * XREFs of NtfsTrimUsnJournal
 * Callers:
 *     NtfsCheckpointVolume
 *     NtfsCleanUsnJournalMetadata
 *     NtfsSetupUsnJournal
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocationForward
 *     NtfsFlushAndPurgeScb
 *     NtfsFreeFcbUsnRecord
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsTeardownStructures
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 */

void __fastcall NtfsTrimUsnJournal(_QWORD *a1, __int64 a2, char a3, _BYTE *a4)
{
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r13
  _BYTE *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r15
  unsigned int i; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int k; // eax
  unsigned int j; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r12
  LONGLONG v28; // rdi
  __int64 v29; // r15
  LONGLONG v30; // rax
  __int64 v31; // rax
  __int64 v32; // r15
  char v33; // cl
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  signed __int64 v40; // rdx
  signed __int64 v41; // rcx
  signed __int64 v42; // rax
  signed __int64 v43; // r8
  signed __int64 v44; // rax
  unsigned __int64 v45; // rdi
  unsigned __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // rcx
  signed __int64 v49; // rdx
  signed __int64 v50; // rcx
  signed __int64 v51; // rax
  signed __int64 v52; // rcx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rcx
  signed __int64 v56; // rax
  signed __int64 v57; // rcx
  signed __int64 v58; // rax
  __int64 v59; // r9
  __int64 v60; // rdx
  signed __int64 v61; // rcx
  signed __int64 v62; // rdx
  signed __int64 v63; // rax
  signed __int64 v64; // rdx
  signed __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rdx
  signed __int64 v70; // rcx
  signed __int64 v71; // rdx
  signed __int64 v72; // rax
  signed __int64 v73; // rdx
  signed __int64 v74; // rax
  signed __int64 v75; // rcx
  signed __int64 v76; // rdx
  signed __int64 v77; // rax
  signed __int64 v78; // rdx
  signed __int64 v79; // rax
  char v80; // [rsp+28h] [rbp-90h]
  _BYTE v81[15]; // [rsp+31h] [rbp-87h] BYREF
  unsigned int v82; // [rsp+40h] [rbp-78h]
  unsigned int v83; // [rsp+44h] [rbp-74h]
  unsigned int v84; // [rsp+48h] [rbp-70h]
  __int64 v85; // [rsp+50h] [rbp-68h]
  __int64 v86; // [rsp+58h] [rbp-60h]
  unsigned __int64 v87; // [rsp+60h] [rbp-58h]
  unsigned __int64 v88; // [rsp+68h] [rbp-50h]
  __int64 v89; // [rsp+70h] [rbp-48h]
  __int64 v90; // [rsp+78h] [rbp-40h]
  LARGE_INTEGER v92; // [rsp+D8h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v81[7] = 0LL;
  v8 = a1[13];
  v86 = v8;
  v9 = *(_QWORD *)(v8 + 1928);
  v85 = 0LL;
  v89 = 0LL;
  v87 = 0LL;
  v81[0] = 0;
  v10 = &v81[1];
  if ( a4 )
  {
    v10 = a4;
  }
  v92.QuadPart = (LONGLONG)v10;
  *v10 = 1;
  NtfsPurgeFileRecordCache((__int64)a1);
  v11 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v11 = *(_QWORD *)(a2 + 184);
  }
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
  {
    v14 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v14 = *(_ERESOURCE **)(a2 + 8);
  }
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
    *(_QWORD *)&v81[7] = 0LL;
    NtfsAcquireSharedVcb((__int64)a1, v8, 1);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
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
        *(_QWORD *)&v81[7] = 0LL;
        v18 = 0LL;
        v7 = 0LL;
      }
      else
      {
        *(_QWORD *)&v81[7] = *(_QWORD *)(v17 - 24);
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
      v7 = 0LL;
      if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v18, 1u) )
      {
        v82 = 0;
        for ( i = 0; ; ++i )
        {
          v82 = i;
          if ( i >= 2 )
          {
            break;
          }
          v20 = i;
          v21 = a1[i + 6];
          if ( !v21 || v21 == v18 )
          {
            goto LABEL_21;
          }
        }
      }
LABEL_22:
      NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
      goto LABEL_23;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
    if ( *(_QWORD *)(v7 + 112) )
    {
      NtfsReleaseFcbEx((__int64)a1, v16, 0);
      v7 = 0LL;
      if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v18, 1u) )
      {
        v83 = 0;
        for ( j = 0; ; ++j )
        {
          v83 = j;
          if ( j >= 2 )
          {
            break;
          }
          v20 = j;
          v25 = a1[j + 6];
          if ( !v25 || v25 == v18 )
          {
LABEL_21:
            a1[v20 + 6] = v18;
            goto LABEL_22;
          }
        }
      }
      goto LABEL_22;
    }
    v7 = 0LL;
LABEL_23:
    if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
    {
      NtfsFreeFcbUsnRecord((__int64)a1, (__int64 *)&v81[7]);
    }
    else
    {
      NtfsWriteUsnCloseRecordAndCheckpointTransaction((__int64)a1, v16);
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
    ExReleasePushLockEx(v8 + 656, 0LL);
    NtfsTeardownStructures((__int64)a1, v16, 0LL, 0, v81);
    if ( !v81[0] )
    {
      if ( *(_QWORD *)(v16 + 112) )
      {
        NtfsReleasePagingResourcePriv(v22, v16);
        if ( a1 )
        {
          v84 = 0;
          for ( k = 0; ; ++k )
          {
            v84 = k;
            if ( k >= 2 )
            {
              break;
            }
            if ( a1[k + 6] == v16 )
            {
              a1[k + 6] = 0LL;
            }
          }
        }
      }
      NtfsReleaseFcbEx((__int64)a1, v16, 0);
    }
LABEL_34:
    NtfsReleaseVcb((__int64)a1, v8);
  }
  while ( v16 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v26, v8, 19);
  *(_BYTE *)v92.QuadPart = 0;
  v92.QuadPart = 0LL;
  v88 = 0LL;
  v85 = *(_QWORD *)(a2 + 576);
  *(_QWORD *)&v81[7] = *(_QWORD *)(v8 + 1952);
  v87 = *(_QWORD *)&v81[7];
  v27 = *(_QWORD *)(v8 + 1896) + 2LL * *(_QWORD *)(v8 + 1904);
  v89 = v27;
  if ( v85 < v27 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
    v47 = ((*(unsigned int *)(v8 + 480) + v27) >> *(_BYTE *)(v8 + 488))
        - ((__int64)(*(_QWORD *)(a2 + 576) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488));
    v48 = v47 + *(_QWORD *)(v8 + 328);
    *(_QWORD *)(v8 + 328) = v48;
    if ( v47 <= 0 )
    {
      if ( v48 < *(_QWORD *)(v8 + 8312) )
      {
        *(_QWORD *)(v8 + 8312) = v48;
      }
      v54 = *(_QWORD *)(v8 + 304) - (v48 >> 8) - *(_QWORD *)(v8 + 6368) - v48;
      if ( v54 <= 0 )
      {
        v54 = 0LL;
      }
      do
      {
        v55 = *(_QWORD *)(v8 + 8344);
        v56 = v55;
        if ( v54 < v55 )
        {
          v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v54, v55);
        }
      }
      while ( v56 != v55 );
      do
      {
        v57 = *(_QWORD *)(v8 + 8352);
        v58 = v57;
        if ( v54 > v57 )
        {
          v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v54, v57);
        }
      }
      while ( v58 != v57 );
    }
    else
    {
      if ( v48 > *(_QWORD *)(v8 + 8320) )
      {
        *(_QWORD *)(v8 + 8320) = v48;
      }
      v49 = *(_QWORD *)(v8 + 304) - (v48 >> 8) - *(_QWORD *)(v8 + 6368) - v48;
      if ( v49 <= 0 )
      {
        v49 = 0LL;
      }
      do
      {
        v50 = *(_QWORD *)(v8 + 8344);
        v51 = v50;
        if ( v49 < v50 )
        {
          v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v49, v50);
        }
      }
      while ( v51 != v50 );
      do
      {
        v52 = *(_QWORD *)(v8 + 8352);
        v53 = v52;
        if ( v49 > v52 )
        {
          v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v49, v52);
        }
      }
      while ( v53 != v52 );
    }
    *(_QWORD *)(a2 + 576) = v27;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
  }
  if ( a3 )
  {
    if ( v9 != (-*(_DWORD *)(a2 + 452) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 452) - 1)) )
    {
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 2822900LL);
    }
    *(_QWORD *)(a2 + 464) = v9;
    *(_QWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 40) = v9;
    NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  }
  v28 = ((v9 + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488)) - 1;
  v92.QuadPart = *(_QWORD *)(v8 + 1928) - *(_QWORD *)(v8 + 1952);
  v29 = -1LL;
  do
  {
    v30 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 280), (_CC_FILE_SIZES *)a2, v29 + 1, v28, v80);
    v29 = v30;
    if ( v30 < v28 )
    {
      v59 = ((v30 + 1) << *(_BYTE *)(v8 + 488)) - *(_QWORD *)(v8 + 1928);
      v90 = v59;
      if ( v59 > 0 )
      {
        NtfsPurgeCacheSection((__int64)a1, (__int64 *)a2, &v92, v59, 0);
      }
    }
  }
  while ( v29 < v28 );
  NtfsCheckpointCurrentTransaction((__int64)a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v31 = *(_QWORD *)(a2 + 472);
  if ( v31 <= v27 )
  {
    v32 = v27 - v31;
  }
  else
  {
    v32 = *(_QWORD *)(v8 + 1904);
  }
  v85 = v32;
  v33 = *(_BYTE *)(v8 + 488);
  v34 = *(unsigned int *)(v8 + 480);
  v35 = (v34 + *(_QWORD *)(a2 + 576)) >> v33;
  v36 = (v34 + v32) >> v33;
  v37 = v36 - v35;
  v38 = *(_QWORD *)(v8 + 328);
  if ( v36 - v35 > 0 )
  {
    v60 = v37 + v38;
    *(_QWORD *)(v8 + 328) = v37 + v38;
    if ( v37 + v38 > *(_QWORD *)(v8 + 8320) )
    {
      *(_QWORD *)(v8 + 8320) = v60;
    }
    v61 = *(_QWORD *)(v8 + 304) - (v60 >> 8) - *(_QWORD *)(v8 + 6368) - v60;
    if ( v61 <= 0 )
    {
      v61 = 0LL;
    }
    do
    {
      v62 = *(_QWORD *)(v8 + 8344);
      v63 = v62;
      if ( v61 < v62 )
      {
        v63 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v61, v62);
      }
    }
    while ( v63 != v62 );
    do
    {
      v64 = *(_QWORD *)(v8 + 8352);
      v65 = v64;
      if ( v61 > v64 )
      {
        v65 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v61, v64);
      }
    }
    while ( v65 != v64 );
  }
  else
  {
    v39 = v36 - v35 + v38;
    *(_QWORD *)(v8 + 328) = v39;
    if ( v39 < *(_QWORD *)(v8 + 8312) )
    {
      *(_QWORD *)(v8 + 8312) = v39;
    }
    v40 = *(_QWORD *)(v8 + 304) - (v39 >> 8) - *(_QWORD *)(v8 + 6368) - v39;
    if ( v40 <= 0 )
    {
      v40 = 0LL;
    }
    do
    {
      v41 = *(_QWORD *)(v8 + 8344);
      v42 = v41;
      if ( v40 < v41 )
      {
        v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v40, v41);
      }
    }
    while ( v42 != v41 );
    do
    {
      v43 = *(_QWORD *)(v8 + 8352);
      v44 = v43;
      if ( v40 > v43 )
      {
        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v40, v43);
      }
    }
    while ( v44 != v43 );
  }
  *(_QWORD *)(a2 + 576) = v32;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v92.QuadPart = *(_QWORD *)(v8 + 1928) - *(_QWORD *)(v8 + 1952);
  NtfsPurgeCacheSection((__int64)a1, (__int64 *)a2, &v92, v9 - *(_DWORD *)(v8 + 1928), 0);
  v45 = v9 & 0xFFFFFFFFFFC00000uLL;
  v88 = v9 & 0xFFFFFFFFFFC00000uLL;
  if ( (v9 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v45 -= 0x400000LL;
    v88 = v45;
  }
  if ( v45 == *(_QWORD *)(v8 + 1952) )
  {
    v46 = *(_QWORD *)&v81[7];
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v8 + 1952) = v45;
    v46 = v45;
    v87 = v45;
  }
  *(_QWORD *)(v8 + 1928) = v9;
  if ( v46 != *(_QWORD *)(v8 + 1952) )
  {
    *(_QWORD *)(v8 + 1952) = v46;
  }
  if ( *(_QWORD *)(a2 + 576) != v32 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
    v66 = *(unsigned int *)(v8 + 480);
    v67 = (v66 + v32) >> *(_BYTE *)(v8 + 488);
    v68 = (v27 + v66) >> *(_BYTE *)(v8 + 488);
    v69 = v67 - v68 + *(_QWORD *)(v8 + 328);
    *(_QWORD *)(v8 + 328) = v69;
    if ( v67 - v68 <= 0 )
    {
      if ( v69 < *(_QWORD *)(v8 + 8312) )
      {
        *(_QWORD *)(v8 + 8312) = v69;
      }
      v75 = *(_QWORD *)(v8 + 304) - (v69 >> 8) - *(_QWORD *)(v8 + 6368) - v69;
      if ( v75 <= 0 )
      {
        v75 = 0LL;
      }
      do
      {
        v76 = *(_QWORD *)(v8 + 8344);
        v77 = v76;
        if ( v75 < v76 )
        {
          v77 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v75, v76);
        }
      }
      while ( v77 != v76 );
      do
      {
        v78 = *(_QWORD *)(v8 + 8352);
        v79 = v78;
        if ( v75 > v78 )
        {
          v79 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v75, v78);
        }
      }
      while ( v79 != v78 );
    }
    else
    {
      if ( v69 > *(_QWORD *)(v8 + 8320) )
      {
        *(_QWORD *)(v8 + 8320) = v69;
      }
      v70 = *(_QWORD *)(v8 + 304) - (v69 >> 8) - *(_QWORD *)(v8 + 6368) - v69;
      if ( v70 <= 0 )
      {
        v70 = 0LL;
      }
      do
      {
        v71 = *(_QWORD *)(v8 + 8344);
        v72 = v71;
        if ( v70 < v71 )
        {
          v72 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v70, v71);
        }
      }
      while ( v72 != v71 );
      do
      {
        v73 = *(_QWORD *)(v8 + 8352);
        v74 = v73;
        if ( v70 > v73 )
        {
          v74 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v70, v73);
        }
      }
      while ( v74 != v73 );
    }
    *(_QWORD *)(a2 + 576) = v32;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
  NtfsPurgeFileRecordCache((__int64)a1);
}
