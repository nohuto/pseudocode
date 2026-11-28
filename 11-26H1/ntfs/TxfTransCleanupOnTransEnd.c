/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1401E9454
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1400353F0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseTempTxLock @ 0x140037ABC (TxfReleaseTempTxLock.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1400FBF08 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1401E6F58 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfScb @ 0x1401E9B1C (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1401E9CFC (TxfDeleteIsoNamesForTransaction.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1401EA5D0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfCleanupNoRenameListAtEndOfTrans @ 0x1401EA744 (TxfCleanupNoRenameListAtEndOfTrans.c)
 *     TxfSortedArrayDeallocate @ 0x1401EA7B0 (TxfSortedArrayDeallocate.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x14024131C (TxfReleaseSpaceForAbortPriv.c)
 *     TxfPostDeletedLinks @ 0x14028040C (TxfPostDeletedLinks.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // r13d
  void *v10; // rcx
  __int64 **v11; // r15
  __int64 **i; // rbx
  _QWORD *v13; // rsi
  __int64 v14; // rbx
  unsigned int j; // ebx
  __int64 v16; // rcx
  __int64 *v17; // r12
  __int64 *v18; // r14
  int v19; // r15d
  _DWORD *v20; // rax
  _QWORD *v21; // rdx
  void *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // r12
  int v25; // eax
  __int64 k; // rbx
  __int64 v27; // rax
  __int64 v28; // rbx
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 **v32; // rax
  __int64 v33; // rcx
  _QWORD **v34; // rbx
  _QWORD *v35; // rdx
  int v36; // r8d
  _QWORD **v37; // rdi
  __int64 v38; // rax
  __int64 v39; // r8
  _QWORD *v40; // rbx
  __int64 v41; // rcx
  _QWORD *v42; // rax
  void *v43; // r15
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rdx
  void *v49; // rbx
  _QWORD *v50; // rbx
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  struct _FAST_MUTEX *v53; // rcx
  __int64 v54; // [rsp+20h] [rbp-58h]
  __int64 *v55; // [rsp+30h] [rbp-48h]
  __int64 *v56; // [rsp+38h] [rbp-40h]
  __int64 v58; // [rsp+88h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  v58 = 0LL;
  v54 = 0LL;
  v7 = a3;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1, a2, 1);
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  LOBYTE(a3) = 1;
  TxfCloseHandlesForTransaction(a1, a2, a3);
  TxfCleanupNoRenameListAtEndOfTrans(a2);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v11 = (__int64 **)(a2 + 192);
  for ( i = *(__int64 ***)(a2 + 192); i != v11; i = (__int64 **)*i )
    ExAcquireResourceExclusiveLite((PERESOURCE)i[8], 1u);
  v13 = (_QWORD *)(a2 + 144);
  qsort(
    *(void **)(a2 + 144),
    *(unsigned int *)(a2 + 152),
    0x10uLL,
    (int (__cdecl *)(const void *, const void *))TxfCompareTxfScbPtrForDirNotify);
  if ( *(_DWORD *)(a2 + 152) )
  {
    do
    {
      v14 = *(_QWORD *)(*v13 + 16LL * v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfDeleteIsoNamesForTransaction(a1, v14, a2);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 152) );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  for ( j = 0; j < *(_DWORD *)(a2 + 152); ++j )
    TxfDereferenceTxfScb(*(PVOID *)(*v13 + 16LL * j));
  TxfSortedArrayDeallocate(a2 + 144);
  v17 = *v11;
  v55 = *v11;
  if ( *v11 != (__int64 *)v11 )
  {
    do
    {
      v18 = v17 - 9;
      v56 = v17;
      v19 = *((_DWORD *)v17 - 17);
      *((_DWORD *)v18 + 5) = 0;
      *((_DWORD *)v18 + 1) = v19 & 0xE9F80603;
      if ( v7 )
      {
        if ( (v19 & 0x200000) == 0 && (v19 & 0x80000) != 0 )
        {
          *((_DWORD *)v18 + 1) = v19 & 0xE9F00603;
          *(_QWORD *)(v18[6] + 48) = 0LL;
        }
      }
      else
      {
        v40 = v18 + 6;
        if ( (v19 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(*v40 + 56LL), 0);
          *(_OWORD *)(*v40 + 48LL) = 0LL;
        }
        if ( (*((_DWORD *)v18 + 1) & 0x80000) != 0 )
          *(_QWORD *)(*v40 + 48LL) = 0LL;
        *((_DWORD *)v18 + 1) &= 0xFFE7FFFF;
      }
      if ( v18[8] )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6312LL));
        while ( 1 )
        {
          v46 = (__int64 *)v18[8];
          if ( !v46 )
            break;
          if ( *v46 )
          {
            *(_QWORD *)(*v46 + 16) -= v46[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v46, 1);
          }
          v18[8] = v46[2];
          ExFreeToLookasideListEx(&TxfFcbQuotaInfoLookasideList, v46);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6312LL));
      }
      v20 = (_DWORD *)v18[6];
      if ( v20 )
      {
        *v20 = 0;
        *(CLFS_LSN *)(v18[6] + 40) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList((__int64)(v17 - 9));
      if ( (v19 & 8) != 0 )
      {
        v21 = (_QWORD *)v18[11];
        if ( !*((_WORD *)v21 + 38) )
        {
          v41 = *v21;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 )
            goto LABEL_72;
          v42 = (_QWORD *)v21[1];
          if ( (_QWORD *)*v42 != v21 )
            goto LABEL_72;
          *v42 = v41;
          *(_QWORD *)(v41 + 8) = v42;
          ExFreeToLookasideListEx(&TxfFcbInfoLookasideList, v21);
        }
      }
      v22 = (void *)v18[19];
      *((_DWORD *)v18 + 37) = 0;
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
        v18[19] = 0LL;
      }
      v23 = v18[4];
      if ( v23 )
      {
        v24 = v58;
        do
        {
          v25 = *(_DWORD *)(v23 + 24);
          if ( (v25 & 0x4000) == 0 )
            *(_DWORD *)(v23 + 36) = 0;
          if ( (v25 & 2) != 0 || !v7 && !a4 && (v19 & 0x100) == 0 && *(_DWORD *)(v23 + 4) == 128 && (v25 & 1) != 0 )
            *(_DWORD *)(v23 + 24) = v25 & 0xFFFFFFF9 | 4;
          for ( k = *(_QWORD *)(v23 + 56); k; k = *(_QWORD *)(k + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(k + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(k + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(k + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(k + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(k + 8), 0xFFFFFF7F);
            if ( !v7 )
              _InterlockedOr((volatile signed __int32 *)(k + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(k + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(k + 8), 0x200u);
            *(_QWORD *)(k + 280) = *(_QWORD *)(a2 + 40);
            if ( !v7 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(k + 256));
              _InterlockedOr((volatile signed __int32 *)(k + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(k + 256));
            }
            if ( !*(_WORD *)(k + 304) )
            {
              if ( v7 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v23 + 40);
              *(_QWORD *)(k + 64) = v24;
              v24 = k;
              *(_QWORD *)(k + 72) = *(_QWORD *)(v23 + 56);
              v27 = v54;
              if ( !v54 )
                v27 = k;
              v54 = v27;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(k + 4));
            _InterlockedOr((volatile signed __int32 *)(k + 8), 0x2000u);
          }
          v28 = *(_QWORD *)(v23 + 72);
          if ( v7 )
          {
            v38 = *(_QWORD *)(v23 + 112);
            if ( v38 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v38 + 16LL) )
                *(_DWORD *)(v23 + 24) |= 0x1000u;
            }
          }
          v29 = *(_DWORD *)(v23 + 24);
          *(_DWORD *)(v23 + 24) = v29 & 0xFFFFF246;
          if ( (v29 & 0x100) != 0 )
            TxfDereferenceTxfScb((PVOID)v23);
          v23 = v28;
        }
        while ( v28 );
        v58 = v24;
        v17 = v55;
      }
      v30 = v18[6];
      if ( v30 )
      {
        v31 = *(_QWORD *)(v30 + 8);
        if ( v31 )
        {
          v43 = *(void **)(v30 + 16);
          *(_QWORD *)(v30 + 16) = 0LL;
          *(_QWORD *)(v18[6] + 8) = 0LL;
          do
          {
            v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 328) + 48LL) + 32LL);
            if ( v47 )
              *(_QWORD *)(v47 + 16) = *(_QWORD *)(a2 + 40);
            v48 = *(_QWORD *)(*(_QWORD *)(v31 + 328) + 48LL);
            v31 = *(_QWORD *)(v48 + 8);
            v49 = *(void **)(v48 + 16);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            ObDereferenceObjectDeferDelete(v43);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v43 = v49;
          }
          while ( v31 );
        }
      }
      *((_DWORD *)v18 + 1) &= ~1u;
      v18[3] = 0LL;
      v17 = (__int64 *)*v17;
      v55 = v17;
      if ( (__int64 *)v17[1] != v56 || (v32 = (__int64 **)v56[1], *v32 != v56) )
LABEL_72:
        __fastfail(3u);
      *v32 = v17;
      v17[1] = (__int64)v32;
      v56[1] = (__int64)v56;
      *v56 = (__int64)v56;
      TxfDereferenceTxfFcb(v18, 1);
    }
    while ( v17 != (__int64 *)(a2 + 192) );
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v16, *(_QWORD *)(v5 + 16) + 5864LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v33, *(_QWORD *)(v5 + 16) + 5968LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v34 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v35 = *v34;
    if ( *v34 == v34 )
      break;
    v44 = *v35;
    if ( *(_QWORD **)(*v35 + 8LL) != v35 )
      goto LABEL_72;
    v45 = (_QWORD *)v35[1];
    if ( (_QWORD *)*v45 != v35 )
      goto LABEL_72;
    *v45 = v44;
    *(_QWORD *)(v44 + 8) = v45;
    ExFreeToLookasideListEx(&TxfSavepointLookasideList, v35 - 4);
  }
  if ( v7 || (v36 = a4) != 0 )
  {
    v39 = *(_QWORD *)(a2 + 360);
    if ( v39 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v39);
    v36 = a4;
  }
  v37 = (_QWORD **)(a2 + 176);
  if ( *v37 != v37 )
  {
    if ( v36 )
    {
      while ( 1 )
      {
        v50 = *v37;
        if ( *v37 == v37 )
          break;
        if ( (_QWORD **)v50[1] != v37 )
          goto LABEL_72;
        v51 = (_QWORD *)*v50;
        if ( *(_QWORD **)(*v50 + 8LL) != v50 )
          goto LABEL_72;
        *v37 = v51;
        v51[1] = v37;
        v52 = (_QWORD *)v50[4];
        if ( v52 )
          TxfDereferenceTxfFcb(v52, 0);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v50);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v37);
    }
  }
  if ( v58 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v54 + 64) = *(_QWORD *)(v5 + 704);
    v53 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v58;
    ExReleaseFastMutexUnsafe(v53);
    if ( a5 )
    {
      TxfProcessTxfVscbDereferencesForEOT(v5);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 136), 0x80u);
      TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
