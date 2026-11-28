/*
 * XREFs of NtfsCleanupIndexContext @ 0x14018AAA0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1400D2F2C (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400F3F94 (NtfsVerifyFileNameInIndex.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     TxfEnumerateTxfDir @ 0x1401143F0 (TxfEnumerateTxfDir.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1401392B4 (NtfsPushIndexRoot.c)
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtOfsFindLastRecord @ 0x14018ADC8 (NtOfsFindLastRecord.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsFindHighestIndexEntry @ 0x14026A7D4 (NtfsFindHighestIndexEntry.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupIndexContext(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  unsigned int i; // ebx
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  v3 = (_QWORD *)(a1 + 104);
  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*v3 + 656LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(*v3 + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*v3 + 656LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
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
    ExFreePoolWithTag(v7, 0);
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
