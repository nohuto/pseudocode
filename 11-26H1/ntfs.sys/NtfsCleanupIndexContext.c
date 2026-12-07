/*
 * XREFs of NtfsCleanupIndexContext
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsCommonCreate
 *     NtfsCreateNewFile
 *     NtfsDeleteIndexEntry
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsPushIndexRoot
 *     NtfsQueryDirectory
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRestartIndexEnumeration
 *     NtfsUpdateFileNameInIndex
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyFileNameInIndex
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfEnumerateTxfDir
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupIndexContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int i; // ebx
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  _ERESOURCE *v12; // rcx

  v3 = a1 + 104;
  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)v3 + 656LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)v3 + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)v3 + 656LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
    {
      v12 = (_ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    }
    else
    {
      v12 = *(_ERESOURCE **)(v11 + 8);
    }
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 96);
  if ( v7 != (void *)(a2 + 112) )
  {
    ExFreePoolWithTag(v7, 0);
  }
  v8 = *(void **)(a2 + 16);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v9 = *(void **)(a2 + 40);
  if ( v9 )
  {
    CcUnpinData(v9);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v10 = *(void **)(a2 + 72);
  if ( v10 )
  {
    CcUnpinData(v10);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
}
