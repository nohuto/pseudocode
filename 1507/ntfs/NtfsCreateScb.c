/*
 * XREFs of NtfsCreateScb @ 0x1C00CB030
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C0040F10 (TxfIsNameVisibleInParent.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A3CA4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsBreakBatchOplock @ 0x1C00CA9A0 (NtfsBreakBatchOplock.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C00D2550 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsBuildRelativeName @ 0x1C00F6E90 (NtfsBuildRelativeName.c)
 *     TxfGetNextIsoStream @ 0x1C00F79C8 (TxfGetNextIsoStream.c)
 *     MakeRoomForAttribute @ 0x1C01042A8 (MakeRoomForAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtfsOpenRootDirectory @ 0x1C012A9C8 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C0185B7C (NtfsSetBitmapBits.c)
 *     NtfsCleanDirectory @ 0x1C018D318 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01D5208 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibUninitializeRangeLock @ 0x1C0004F2C (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0004F58 (NtfsUninitializeNtfsMcb.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001CF7C (NtfsInitializeNtfsMcb.c)
 *     NtfsAllocateEresourcePriv @ 0x1C001EA20 (NtfsAllocateEresourcePriv.c)
 *     FsLibInitializeRangeLock @ 0x1C001EE3C (FsLibInitializeRangeLock.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     TxfCreateTxfScb @ 0x1C01AD9C4 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v10; // r15
  __int64 v11; // rsi
  _QWORD *v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  __int64 v17; // rcx
  char v18; // bl
  __int16 v19; // ax
  __int16 v20; // si
  __int16 v21; // r15
  int v22; // eax
  PSLIST_ENTRY v23; // r14
  __int64 v24; // r8
  char *v25; // rcx
  __int64 v26; // rdx
  char v27; // bl
  __int16 v28; // dx
  char v29; // al
  _SLIST_ENTRY *v30; // rcx
  _SLIST_ENTRY *v31; // r13
  int v32; // eax
  _SLIST_ENTRY *v33; // rcx
  char v34; // bl
  PSLIST_ENTRY v35; // r12
  __int64 v36; // rsi
  __int64 v37; // r15
  PSLIST_ENTRY v38; // rax
  _WORD *v39; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  unsigned int i; // ecx
  _SLIST_ENTRY *v42; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  PVOID v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  _SLIST_ENTRY *v47; // rsi
  char v48; // [rsp+30h] [rbp-A8h]
  _SLIST_ENTRY *v49; // [rsp+40h] [rbp-98h]
  char v50; // [rsp+48h] [rbp-90h] BYREF
  _SLIST_ENTRY *v51; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v52; // [rsp+58h] [rbp-80h]
  unsigned int v53; // [rsp+60h] [rbp-78h]
  __int128 v54; // [rsp+68h] [rbp-70h]
  __int128 v55; // [rsp+78h] [rbp-60h]
  __int64 v56; // [rsp+88h] [rbp-50h]
  char *v57; // [rsp+90h] [rbp-48h]
  char *v58; // [rsp+98h] [rbp-40h]
  char *v59; // [rsp+A0h] [rbp-38h]
  PSLIST_ENTRY v60; // [rsp+A8h] [rbp-30h]
  __int16 v62; // [rsp+110h] [rbp+38h]

  v10 = &v50;
  if ( a7 )
    v10 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v11 = 0LL;
  v12 = (_QWORD *)(a2 + 56);
  while ( 1 )
  {
    v13 = v11 ? *(_QWORD **)(v11 + 152) : (_QWORD *)*v12;
    if ( v13 == v12 )
      break;
    v11 = (__int64)(v13 - 19);
    if ( !v11 )
      break;
    if ( a6 )
    {
      if ( *(_QWORD *)(v11 + 512) == a6 )
        goto LABEL_14;
    }
    else
    {
      v14 = *(_QWORD *)(v11 + 512);
      if ( (!v14 || (*(_DWORD *)(v14 + 24) & 6) == 0)
        && a3 == *(_DWORD *)(v11 + 240)
        && (*(_DWORD *)(v11 + 496) & 0x1000040) == 0 )
      {
        v15 = *(_WORD *)(v11 + 248);
        if ( v15 == *(_WORD *)a4 && !memcmp(*(const void **)(v11 + 256), a4[1], v15) )
        {
LABEL_14:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
          *v10 = 1;
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
          {
            if ( *(_BYTE *)(a1 + 24) != 3 && (*(_DWORD *)(a1 + 8) & 0x400000) == 0 )
            {
              v17 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL);
              if ( !v17 || *(_QWORD *)(v11 + 168) != *(_QWORD *)(v17 + 168) )
                NtfsSnapshotScb(a1, v11);
            }
          }
          return (PSLIST_ENTRY)v11;
        }
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    return 0LL;
  }
  v18 = v48 & 0xE0 | 0x11;
  v58 = 0LL;
  v60 = 0LL;
  v56 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  *v10 = 0;
  if ( a3 == 160 )
  {
    if ( *(_DWORD *)(a2 + 8) == 5 )
      v19 = 1796;
    else
      v19 = 1795;
    v62 = v19;
    v20 = 712;
    v21 = v19;
  }
  else if ( *(_DWORD *)(a2 + 8) <= 1u && (a3 == 128 || a3 == 176) )
  {
    v21 = 1798;
    v62 = 1798;
    v20 = 672;
  }
  else
  {
    v21 = 1797;
    v62 = 1797;
    v20 = 584;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v18 = v48 & 0xE0 | 0x14;
  }
  v22 = *(_DWORD *)(a2 + 4);
  if ( (v22 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, v20, 0x6E66744Eu);
    *(_QWORD *)&v54 = PoolWithTag;
    v49 = PoolWithTag;
    v18 |= 2u;
LABEL_107:
    v23 = PoolWithTag;
    goto LABEL_33;
  }
  if ( a3 != 160 )
  {
    if ( a3 != 128 || (v23 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
    {
      ++dword_1C0075FD4;
      v23 = ExpInterlockedPopEntrySList(&NtfsScbDataLookasideList);
      if ( !v23 )
      {
        ++dword_1C0075FD8;
        v23 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0075FF0)(
                              (unsigned int)dword_1C0075FE4,
                              (unsigned int)dword_1C0075FEC,
                              (unsigned int)dword_1C0075FE8);
      }
      *(_QWORD *)&v54 = v23;
      v49 = v23;
    }
    else
    {
      v49 = (_SLIST_ENTRY *)(a2 + 320);
    }
    goto LABEL_33;
  }
  if ( (v22 & 0x400) == 0 || (v23 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2C8uLL, 0x5366744Eu);
    *(_QWORD *)&v54 = PoolWithTag;
    v49 = PoolWithTag;
    goto LABEL_107;
  }
  v49 = (_SLIST_ENTRY *)(a2 + 320);
LABEL_33:
  memset(v23, 0, v20);
  LOWORD(v23->Next) = v21;
  WORD1(v23->Next) = v20;
  if ( (v18 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 104) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 24) || !*(_QWORD *)(a1 + 72) )
        goto LABEL_91;
      for ( i = 0; ; ++i )
      {
        v53 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) )
          goto LABEL_91;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_91:
        if ( !*(_QWORD *)(a2 + 104) )
        {
          v39 = *(_WORD **)(a2 + 96);
          if ( *v39 == 1859 )
            EresourcePriv = (struct _ERESOURCE *)(v39 + 120);
          else
            EresourcePriv = NtfsAllocateEresourcePriv();
          *(_QWORD *)(a2 + 104) = EresourcePriv;
        }
      }
      else
      {
        LOBYTE(v24) = 1;
        NtfsAddPagingIoToFcb(a1, a2, v24);
      }
    }
    v23[1].Next = *(_SLIST_ENTRY **)(a2 + 104);
  }
  v25 = (char *)(&v23[9].Next + 1);
  v26 = *(_QWORD *)(a2 + 56);
  *((_QWORD *)&v23[9].Next + 1) = v26;
  v23[10].Next = (_SLIST_ENTRY *)(a2 + 56);
  if ( *(_QWORD *)(v26 + 8) != a2 + 56 )
    __fastfail(3u);
  *(_QWORD *)(v26 + 8) = v25;
  *(_QWORD *)(a2 + 56) = v25;
  v27 = v18 | 8;
  *((_QWORD *)&v23[10].Next + 1) = a2;
  v52 = v23 + 11;
  v23[11].Next = *(_SLIST_ENTRY **)(a2 + 88);
  v28 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v28 == 8 && *(_QWORD *)a4[1] == *(_QWORD *)L"$I30" )
    {
      *(UNICODE_STRING *)((char *)&v23[15] + 8) = NtfsFileNameIndex;
    }
    else
    {
      *((_WORD *)&v23[15].Next + 4) = v28;
      *((_WORD *)&v23[15].Next + 5) = *(_WORD *)a4 + 2;
      v42 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      *((_QWORD *)&v54 + 1) = v42;
      v23[16].Next = v42;
      memmove(v42, a4[1], *(unsigned __int16 *)a4);
      *((_WORD *)&v23[16].Next->Next + ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  v51 = v23 + 15;
  LODWORD(v23[15].Next) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)&v23[10].Next + 1) + 4LL) & 0x100) == 0 )
    LODWORD(v23[31].Next) |= 0x80u;
  if ( v62 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v23[37].Next + 1), (POOL_TYPE)512);
    v59 = (char *)(&v23[37].Next + 1);
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v23[39].Next + 1), (POOL_TYPE)512);
    v57 = (char *)(&v23[39].Next + 1);
  }
  if ( (v27 & 2) != 0 )
  {
    LODWORD(v23[31].Next) |= 0x10u;
    v44 = ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v23[3].Next = (_SLIST_ENTRY *)v44;
    *((_QWORD *)&v55 + 1) = v44;
    *(_DWORD *)v44 = 1;
    *((_QWORD *)v44 + 1) = 0LL;
    *((_DWORD *)v44 + 4) = 0;
    KeInitializeEvent((PRKEVENT)v44 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v23[3].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 8LL);
  }
  v29 = BYTE4(v23->Next);
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    BYTE4(v23->Next) = v29 | 0x40;
    BYTE6(v23->Next) |= 8u;
  }
  else
  {
    BYTE4(v23->Next) = v29 | 0x40;
    BYTE6(v23->Next) |= 2u;
    HIBYTE(v23->Next) = HIBYTE(v23->Next) & 0xF | 0x30;
    v23[4].Next = (PSLIST_ENTRY)((char *)v23 + 56);
    *((_QWORD *)&v23[3].Next + 1) = (char *)v23 + 56;
    *((_QWORD *)&v23[4].Next + 1) = 0LL;
    v23[5].Next = 0LL;
    *((_QWORD *)&v23[5].Next + 1) = 0LL;
    v23[6].Next = 0LL;
    if ( a2 != -304 )
      v23[5].Next = (_SLIST_ENTRY *)(a2 + 304);
  }
  v30 = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 168LL);
  if ( LOWORD(v30->Next) )
  {
    ++dword_1C0075C94;
    v38 = ExpInterlockedPopEntrySList(&NtfsScbNonpagedLookasideList);
    if ( !v38 )
    {
      ++dword_1C0075C98;
      v38 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0075CB0)(
                            (unsigned int)dword_1C0075CA4,
                            (unsigned int)dword_1C0075CAC,
                            (unsigned int)dword_1C0075CA8);
    }
    *(_QWORD *)&v55 = v38;
    v23[17].Next = v38;
    memset(v38, 0, 0x48uLL);
    LOWORD(v23[17].Next->Next) = 1799;
    WORD1(v23[17].Next->Next) = 72;
    *((_QWORD *)&v23[17].Next[2].Next + 1) = v52->Next;
    HIDWORD(v23[17].Next[4].Next) = 0;
  }
  else
  {
    *(_QWORD *)&v55 = *(_QWORD *)(a2 + 96) + 168LL;
    v23[17].Next = v30;
    memset(v30, 0, 0x48uLL);
    LOWORD(v23[17].Next->Next) = 1799;
    WORD1(v23[17].Next->Next) = 72;
    *((_QWORD *)&v23[17].Next[2].Next + 1) = v52->Next;
    HIDWORD(v23[17].Next[4].Next) = 1;
  }
  FsRtlInitializeEofLock(&v23[6].Next + 1, v23);
  v31 = v23 + 31;
  if ( ((__int64)v23[31].Next & 0x10) != 0 )
    v32 = 512;
  else
    v32 = 1;
  NtfsInitializeNtfsMcb((__int64)&v23[24], (__int64)v23, &v23[18].Next, v32);
  v60 = v23 + 24;
  FsLibInitializeRangeLock(&v23[17].Next[3].Next);
  v56 = (__int64)&v23[17].Next[3];
  *((_QWORD *)&v23[29].Next + 1) = v23 + 29;
  v23[29].Next = v23 + 29;
  if ( (unsigned __int16)(v62 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)&v23[5].Next + 1);
    v58 = (char *)(&v23[5].Next + 1);
  }
  if ( v62 == 1797 )
  {
    v23[35].Next = (PSLIST_ENTRY)((char *)v23 + 552);
    *((_QWORD *)&v23[34].Next + 1) = (char *)v23 + 552;
    if ( (v27 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 88) + 1952LL) == *(_QWORD *)(a2 + 8)
      && *(_WORD *)a4 == 4
      && *(_DWORD *)a4[1] == *(_DWORD *)L"$J" )
    {
      LODWORD(v31->Next) |= 1u;
    }
  }
  else
  {
    v23[34].Next = (PSLIST_ENTRY)((char *)v23 + 536);
    *((_QWORD *)&v23[33].Next + 1) = (char *)v23 + 536;
    if ( a3 == 160 )
    {
      v23[38].Next = (PSLIST_ENTRY)((char *)v23 + 600);
      *((_QWORD *)&v23[37].Next + 1) = (char *)v23 + 600;
      *((_QWORD *)&v23[43].Next + 1) = v23 + 43;
      v23[43].Next = v23 + 43;
    }
  }
  v33 = v51;
  if ( LODWORD(v51->Next) == 160
    || LODWORD(v51->Next) == 128
    && !*((_WORD *)&v23[15].Next + 4)
    && *(_DWORD *)(*((_QWORD *)&v23[10].Next + 1) + 8LL) <= 2u )
  {
    LODWORD(v31->Next) |= 8u;
  }
  if ( (v27 & 1) != 0 )
    LODWORD(v31->Next) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    LODWORD(v31->Next) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    LODWORD(v31->Next) |= 0x4000000u;
  if ( (*(_DWORD *)(a2 + 160) & 0x20000000) != 0 && LODWORD(v33->Next) == 160 && (wchar_t *)v23[16].Next != L"$I30" )
    LODWORD(v31->Next) |= 4u;
  *((_QWORD *)&v23->Next + 1) = *(_QWORD *)(a2 + 96) + 64LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v34 = v27 & 0xEF;
  v35 = v23 + 32;
  if ( !v23[32].Next )
  {
    v36 = *((_QWORD *)&v23[10].Next + 1);
    if ( !*(_QWORD *)(v36 + 296) )
      *(_QWORD *)(v36 + 296) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v36 + 88),
                                 *(volatile signed __int32 **)(v36 + 280),
                                 (_QWORD *)(v36 + 8),
                                 *(_WORD *)(v36 + 4) & 0x400,
                                 0,
                                 1);
    v37 = *(_QWORD *)(v36 + 296);
    if ( v37 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
      if ( !*(_QWORD *)(v36 + 280) )
      {
        v45 = *(_QWORD *)(v37 + 40);
        if ( v45 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v45 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v37 + 40) + 36LL));
          v46 = *(_QWORD *)(v36 + 280);
          if ( v46 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v46 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v36 + 280) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v36 + 280));
          }
          *(_QWORD *)(v36 + 280) = *(_QWORD *)(v37 + 40);
          v23 = v49;
        }
      }
      if ( a6 )
      {
        v35->Next = (_SLIST_ENTRY *)a6;
        ++*(_DWORD *)(a6 + 28);
        v47 = v51;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
        v47 = v51;
        v35->Next = (_SLIST_ENTRY *)TxfCreateTxfScb(v52->Next, v37, LODWORD(v51->Next), &v23[15].Next + 1, 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
      }
      if ( LODWORD(v47->Next) == 128 && v35->Next )
      {
        if ( (*(_DWORD *)(v37 + 4) & 0x100) != 0 )
          *((_DWORD *)&v35->Next[1].Next + 2) |= 1u;
        if ( (*(_DWORD *)(&v35->Next[1].Next + 1) & 6) != 0 )
          LODWORD(v31->Next) |= 0x200000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
    }
  }
  if ( (v34 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return v23;
}
