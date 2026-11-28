/*
 * XREFs of NtfsCreateScb @ 0x14015F330
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfIsNameVisibleInParent @ 0x1400FC268 (TxfIsNameVisibleInParent.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x140111494 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x14015E470 (NtfsBreakBatchOplock.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsDeleteAllocationFromRecord @ 0x140168B40 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 *     NtfsBuildRelativeName @ 0x1401B2510 (NtfsBuildRelativeName.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsOpenRootDirectory @ 0x1401FF758 (NtfsOpenRootDirectory.c)
 *     TxfGetNextIsoStream @ 0x14020A3D0 (TxfGetNextIsoStream.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfMoveAttrInternal @ 0x14026FDCC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsInitializeNtfsMcb @ 0x140020D40 (NtfsInitializeNtfsMcb.c)
 *     NtfsDeleteEncryptionContext @ 0x140020E20 (NtfsDeleteEncryptionContext.c)
 *     FsLibUninitializeRangeLock @ 0x1400234D0 (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x140023ED0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsAllocateEresourcePriv @ 0x1400255D0 (NtfsAllocateEresourcePriv.c)
 *     FsLibInitializeRangeLock @ 0x14002B230 (FsLibInitializeRangeLock.c)
 *     FsLibInitializeGenericTableAvl @ 0x140030648 (FsLibInitializeGenericTableAvl.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1401E9B1C (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int16 *__fastcall NtfsCreateScb(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        char a5,
        __int64 a6,
        char *a7)
{
  char *v10; // rsi
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // rax
  bool v15; // zf
  PIRP TopLevelIrp; // rax
  bool v17; // cl
  __int64 v18; // rax
  __int64 *i; // rcx
  char v21; // bl
  unsigned int v22; // eax
  __int16 v23; // di
  int v24; // eax
  _WORD *PoolWithTag; // rax
  __int16 *v26; // rsi
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _WORD *v30; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  unsigned int v32; // ecx
  _WORD *v33; // rax
  struct _ERESOURCE *v34; // rdi
  unsigned int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rcx
  char v38; // bl
  USHORT Length; // dx
  int v40; // eax
  __int64 v41; // rdx
  _WORD *v42; // rcx
  PVOID v43; // rax
  __int16 v44; // ax
  __int16 v45; // dx
  int v46; // eax
  char v47; // bl
  __int64 v48; // rdi
  PVOID *v49; // r13
  __int64 v50; // rdi
  int v51; // r12d
  __int64 v52; // r15
  int v53; // eax
  PVOID v54; // rax
  __int16 v55; // ax
  __int64 *j; // rcx
  struct _KEVENT *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int16 v60; // ax
  char v61; // [rsp+3Ch] [rbp-8Ch] BYREF
  _WORD *v62; // [rsp+40h] [rbp-88h]
  unsigned int v63; // [rsp+48h] [rbp-80h]
  unsigned int v64; // [rsp+4Ch] [rbp-7Ch]
  __int128 v65; // [rsp+50h] [rbp-78h]
  __int128 v66; // [rsp+60h] [rbp-68h]
  __int64 v67; // [rsp+70h] [rbp-58h]
  _WORD *v68; // [rsp+78h] [rbp-50h]
  __int64 v69; // [rsp+80h] [rbp-48h]
  _WORD *v70; // [rsp+88h] [rbp-40h]
  _WORD *v71; // [rsp+90h] [rbp-38h]
  _WORD *v72; // [rsp+98h] [rbp-30h]
  __int16 v74; // [rsp+100h] [rbp+38h]

  v10 = &v61;
  if ( a7 )
    v10 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v11 = 0LL;
  v12 = (_QWORD *)(a2 + 64);
  while ( 1 )
  {
    if ( v11 )
      v13 = *(_QWORD **)(v11 + 168);
    else
      v13 = (_QWORD *)*v12;
    v11 = (__int64)(v13 - 21);
    if ( v13 == v12 )
      v11 = 0LL;
    v62 = (_WORD *)v11;
    if ( !v11 )
      break;
    v14 = *(_QWORD *)(v11 + 528);
    if ( a6 )
    {
      v15 = v14 == a6;
      goto LABEL_15;
    }
    if ( (!v14 || (*(_DWORD *)(v14 + 24) & 6) == 0)
      && a3 == *(_DWORD *)(v11 + 256)
      && (*(_DWORD *)(v11 + 512) & 0x1000040) == 0
      && *(_WORD *)(v11 + 264) == a4->Length )
    {
      v15 = memcmp(*(const void **)(v11 + 272), a4->Buffer, *(unsigned __int16 *)(v11 + 264)) == 0;
LABEL_15:
      if ( v15 )
      {
        if ( a3 == 160
          && (a4 == &NtfsFileNameIndex || !a4->Length || a4->Length == 8 && *(_QWORD *)a4->Buffer == 0x30003300490024LL) )
        {
          for ( i = *(__int64 **)(a2 + 48); i != (__int64 *)(a2 + 48); i = (__int64 *)*i )
          {
            if ( !i[10] )
              _InterlockedExchange64(i + 10, v11);
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        *v10 = 1;
        TopLevelIrp = IoGetTopLevelIrp();
        v17 = TopLevelIrp
           && *((_BYTE *)TopLevelIrp + 1)
           && _bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL), 9u);
        if ( *(_BYTE *)(a1 + 32) != 3
          && (*(_DWORD *)(a1 + 16) & 0x200000) == 0
          && (!v17 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 16LL) & 0x200000) == 0) )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(v11 + 192) + 48LL);
          if ( !v18 || *(_QWORD *)(v11 + 184) != *(_QWORD *)(v18 + 184) )
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 184) + 104LL) + 64LL)) )
              NtfsSnapshotScb(a1, v11);
          }
        }
        if ( (*(_DWORD *)(v11 + 200) & 0x1000000) != 0 )
          NtfsDeleteEncryptionContext(v11);
        return (__int16 *)v11;
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    return 0LL;
  }
  v21 = 17;
  v72 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  *v10 = 0;
  v22 = *(_DWORD *)(a2 + 8);
  if ( a3 == 160 )
  {
    if ( v22 == 5 )
      v60 = 1796;
    else
      v60 = 1795;
    v74 = v60;
    v23 = 776;
  }
  else if ( v22 <= 1 && (a3 == 176 || a3 == 128) )
  {
    v74 = 1798;
    v23 = 720;
  }
  else
  {
    v74 = 1797;
    v23 = 640;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v21 = 20;
  }
  v24 = *(_DWORD *)(a2 + 4);
  if ( (v24 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v23, 0x6E66744Eu);
    v21 |= 2u;
    goto LABEL_47;
  }
  if ( a3 != 160 )
  {
    if ( a3 == 128 )
    {
      v26 = (__int16 *)(a2 + 368);
      if ( !*(_WORD *)(a2 + 368) )
      {
        v62 = (_WORD *)(a2 + 368);
        goto LABEL_49;
      }
    }
    PoolWithTag = ExAllocateFromLookasideListEx(&NtfsScbDataLookasideList);
    v21 |= 0x20u;
LABEL_47:
    *(_QWORD *)&v65 = PoolWithTag;
    v62 = PoolWithTag;
LABEL_48:
    v26 = PoolWithTag;
    goto LABEL_49;
  }
  if ( (v24 & 0x400) == 0 || (v26 = (__int16 *)(a2 + 368), *(_WORD *)(a2 + 368)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x308uLL, 0x5366744Eu);
    *(_QWORD *)&v65 = PoolWithTag;
    v62 = PoolWithTag;
    goto LABEL_48;
  }
  v62 = (_WORD *)(a2 + 368);
LABEL_49:
  memset(v26, 0, v23);
  *v26 = v74;
  v26[1] = v23;
  if ( (v21 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 112) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 32) || !*(_QWORD *)(a1 + 112) )
        goto LABEL_58;
      v32 = 0;
      v63 = 0;
      while ( v32 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v32 + 48) )
          goto LABEL_58;
        v63 = ++v32;
      }
      if ( *(_QWORD *)(a1 + 64) )
      {
LABEL_58:
        if ( !*(_QWORD *)(a2 + 112) )
        {
          v30 = *(_WORD **)(a2 + 104);
          if ( *v30 == 1859 )
            EresourcePriv = (struct _ERESOURCE *)(v30 + 140);
          else
            EresourcePriv = NtfsAllocateEresourcePriv();
          *(_QWORD *)(a2 + 112) = EresourcePriv;
        }
      }
      else if ( !*(_QWORD *)(a2 + 112) )
      {
        v33 = *(_WORD **)(a2 + 104);
        if ( *v33 == 1859 )
          v34 = (struct _ERESOURCE *)(v33 + 140);
        else
          v34 = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(v34, 1u);
        v35 = 0;
        v64 = 0;
        while ( v35 < 2 )
        {
          v36 = 8LL * v35;
          v37 = *(_QWORD *)(v36 + a1 + 48);
          if ( !v37 || v37 == a2 )
          {
            *(_QWORD *)(v36 + a1 + 48) = a2;
            break;
          }
          v64 = ++v35;
        }
        *(_QWORD *)(a2 + 112) = v34;
        *((_QWORD *)v26 + 2) = *(_QWORD *)(a2 + 112);
        goto LABEL_50;
      }
    }
    *((_QWORD *)v26 + 2) = *(_QWORD *)(a2 + 112);
  }
LABEL_50:
  v27 = v26 + 84;
  v28 = (_QWORD *)(a2 + 64);
  v29 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v29 + 8) != a2 + 64 )
    __fastfail(3u);
  *v27 = v29;
  *((_QWORD *)v26 + 22) = v28;
  *(_QWORD *)(v29 + 8) = v27;
  *v28 = v27;
  v38 = v21 | 8;
  *((_QWORD *)v26 + 23) = a2;
  *((_QWORD *)v26 + 24) = *(_QWORD *)(a2 + 96);
  Length = a4->Length;
  if ( a4->Length )
  {
    if ( Length == 8 && *(_QWORD *)a4->Buffer == 0x30003300490024LL )
    {
      *(UNICODE_STRING *)(v26 + 132) = NtfsFileNameIndex;
    }
    else
    {
      v26[132] = Length;
      v26[133] = a4->Length + 2;
      v54 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a4->Length + 2LL, 0x7346744Eu);
      *((_QWORD *)&v65 + 1) = v54;
      *((_QWORD *)v26 + 34) = v54;
      memmove(v54, a4->Buffer, a4->Length);
      *(_WORD *)(*((_QWORD *)v26 + 34) + 2 * ((unsigned __int64)a4->Length >> 1)) = 0;
    }
  }
  *((_DWORD *)v26 + 64) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)v26 + 23) + 4LL) & 0x100) == 0 )
    *((_DWORD *)v26 + 128) |= 0x80u;
  if ( v74 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)v26 + 20, (POOL_TYPE)512);
    v70 = v26 + 320;
    FsRtlInitializeLargeMcb((PLARGE_MCB)v26 + 21, (POOL_TYPE)512);
    v71 = v26 + 336;
  }
  if ( (v38 & 2) != 0 )
  {
    *((_DWORD *)v26 + 128) |= 0x10u;
    v57 = (struct _KEVENT *)ExAllocateFromLookasideListEx(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)v26 + 6) = v57;
    *((_QWORD *)&v66 + 1) = v57;
    v57->Header.LockNV = 1;
    v57->Header.WaitListHead.Flink = 0LL;
    LODWORD(v57->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v57 + 1, SynchronizationEvent, 0);
  }
  else
  {
    *((_QWORD *)v26 + 6) = *(_QWORD *)(a2 + 104) + 8LL;
  }
  v40 = *(_DWORD *)(a2 + 4);
  if ( (v40 & 4) != 0 )
  {
    *((_BYTE *)v26 + 4) |= 0x40u;
    *((_BYTE *)v26 + 6) |= 8u;
  }
  else
  {
    v41 = 0LL;
    if ( (v40 & 2) != 0 || PoolType == 512 )
      v41 = 1LL;
    ExInitializeAutoExpandPushLock(v26 + 280, v41);
    *((_BYTE *)v26 + 4) |= 0x40u;
    *((_BYTE *)v26 + 6) |= 2u;
    *((_BYTE *)v26 + 7) = *((_BYTE *)v26 + 7) & 0xF | 0x50;
    *((_QWORD *)v26 + 8) = v26 + 28;
    *((_QWORD *)v26 + 7) = v26 + 28;
    *((_QWORD *)v26 + 9) = 0LL;
    *((_QWORD *)v26 + 10) = 0LL;
    *((_QWORD *)v26 + 11) = 0LL;
    *((_QWORD *)v26 + 12) = 0LL;
    *((_DWORD *)v26 + 26) = 0;
    *((_QWORD *)v26 + 14) = 0LL;
    if ( a2 != -336 )
      *((_QWORD *)v26 + 10) = a2 + 336;
    if ( v26 != (__int16 *)-560LL )
      *((_QWORD *)v26 + 12) = v26 + 280;
  }
  v42 = (_WORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  if ( *v42 )
  {
    v43 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
    *(_QWORD *)&v66 = v43;
    *((_QWORD *)v26 + 36) = v43;
    memset(v43, 0, 0x48uLL);
    **((_WORD **)v26 + 36) = 1799;
    *(_WORD *)(*((_QWORD *)v26 + 36) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v26 + 36) + 40LL) = *((_QWORD *)v26 + 24);
    *(_DWORD *)(*((_QWORD *)v26 + 36) + 68LL) = 0;
  }
  else
  {
    *(_QWORD *)&v66 = *(_QWORD *)(a2 + 104) + 168LL;
    *((_QWORD *)v26 + 36) = v42;
    memset(v42, 0, 0x48uLL);
    **((_WORD **)v26 + 36) = 1799;
    *(_WORD *)(*((_QWORD *)v26 + 36) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v26 + 36) + 40LL) = *((_QWORD *)v26 + 24);
    *(_DWORD *)(*((_QWORD *)v26 + 36) + 68LL) = 1;
  }
  FsRtlInitializeEofLock(v26 + 60, v26);
  v44 = PoolType;
  v45 = 512;
  if ( (*((_DWORD *)v26 + 128) & 0x10) != 0 )
    v44 = 512;
  else
    v45 = 1;
  NtfsInitializeNtfsMcb((__int64)(v26 + 200), (__int64)v26, (_QWORD *)v26 + 38, v45, v44);
  v68 = v26 + 200;
  FsLibInitializeRangeLock((_QWORD *)(*((_QWORD *)v26 + 36) + 48LL));
  v69 = *((_QWORD *)v26 + 36) + 48LL;
  *((_QWORD *)v26 + 61) = v26 + 240;
  *((_QWORD *)v26 + 60) = v26 + 240;
  if ( (unsigned __int16)(v74 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)v26 + 11);
    v72 = v26 + 44;
  }
  if ( v74 == 1797 )
  {
    *((_QWORD *)v26 + 75) = v26 + 296;
    *((_QWORD *)v26 + 74) = v26 + 296;
    if ( (v38 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 1944LL) == *(_QWORD *)(a2 + 8)
      && a4->Length == 4
      && *(_DWORD *)a4->Buffer == 4849700 )
    {
      *((_DWORD *)v26 + 128) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)v26 + 73) = v26 + 288;
    *((_QWORD *)v26 + 72) = v26 + 288;
    if ( a3 == 160 )
    {
      *((_QWORD *)v26 + 81) = v26 + 320;
      *((_QWORD *)v26 + 80) = v26 + 320;
      *((_QWORD *)v26 + 95) = v26 + 376;
      *((_QWORD *)v26 + 94) = v26 + 376;
      v55 = v26[132];
      if ( !v55 || v55 == 8 && **((_QWORD **)v26 + 34) == 0x30003300490024LL )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)v26 + 87);
        for ( j = *(__int64 **)(a2 + 48); j != (__int64 *)(a2 + 48); j = (__int64 *)*j )
          _InterlockedExchange64(j + 10, (__int64)v26);
      }
    }
  }
  v46 = *((_DWORD *)v26 + 64);
  if ( v46 == 160
    || v46 == 128
    && !v26[132]
    && ((v53 = *(_DWORD *)(*((_QWORD *)v26 + 23) + 8LL)) == 0 || (unsigned int)(v53 - 1) <= 1) )
  {
    *((_DWORD *)v26 + 128) |= 8u;
  }
  if ( (v38 & 1) != 0 )
    *((_DWORD *)v26 + 128) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    *((_DWORD *)v26 + 128) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    *((_DWORD *)v26 + 128) |= 0x4000000u;
  if ( *((_DWORD *)v26 + 64) == 160 && *((wchar_t **)v26 + 34) != L"$I30" )
    *((_DWORD *)v26 + 128) |= 4u;
  *((_QWORD *)v26 + 1) = *(_QWORD *)(a2 + 104) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)v26 + 55) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v47 = v38 & 0xEF;
  if ( !*((_QWORD *)v26 + 66) )
  {
    v48 = *((_QWORD *)v26 + 23);
    if ( !*(_QWORD *)(v48 + 328) )
      *(_QWORD *)(v48 + 328) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v48 + 96),
                                 *(_QWORD *)(v48 + 320),
                                 (int)v48 + 8,
                                 *(_DWORD *)(v48 + 4) & 0x400,
                                 0,
                                 1);
    v49 = (PVOID *)(v48 + 320);
    v50 = *(_QWORD *)(v48 + 328);
    if ( v50 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 136), 1u);
      if ( !*v49 )
      {
        v58 = *(_QWORD *)(v50 + 40);
        if ( v58 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v58 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v50 + 40) + 36LL));
          if ( *v49 )
          {
            _InterlockedDecrement((volatile signed __int32 *)*v49 + 9);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v49 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*v49);
          }
          *v49 = *(PVOID *)(v50 + 40);
        }
      }
      if ( a6 )
      {
        *((_QWORD *)v26 + 66) = a6;
        ++*(_DWORD *)(a6 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
        v51 = *((_DWORD *)v26 + 64);
        v67 = 0LL;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 136), 1u);
        v52 = *(_QWORD *)(v50 + 32);
        v67 = v52;
        while ( v52 )
        {
          if ( v51 == *(_DWORD *)(v52 + 4)
            && (*(_DWORD *)(v52 + 24) & 6) == 0
            && *(_WORD *)(v52 + 8) == v26[132]
            && !memcmp(*(const void **)(v52 + 16), *((const void **)v26 + 34), *(unsigned __int16 *)(v52 + 8)) )
          {
            ++*(_DWORD *)(v52 + 28);
            break;
          }
          v52 = *(_QWORD *)(v52 + 72);
          v67 = v52;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
        *((_QWORD *)v26 + 66) = v52;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 136), 1u);
      }
      if ( *((_DWORD *)v26 + 64) == 128 )
      {
        v59 = *((_QWORD *)v26 + 66);
        if ( v59 )
        {
          if ( (*(_DWORD *)(v50 + 4) & 0x100) != 0 )
            *(_DWORD *)(v59 + 24) |= 1u;
          if ( (*(_DWORD *)(*((_QWORD *)v26 + 66) + 24LL) & 6) != 0 )
            *((_DWORD *)v26 + 128) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
    }
  }
  if ( (v47 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return v26;
}
