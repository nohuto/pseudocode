/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x140160A3C
 * Callers:
 *     NtfsCachedRead @ 0x14000FF40 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     TxfLogOldStreamData @ 0x14010607C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14010BA1C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x140110FAC (TxfRedoZeroUserRange.c)
 *     NtOfsDeleteIndex @ 0x140116B98 (NtOfsDeleteIndex.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x140156C3C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocationFromRecord @ 0x140168B40 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401EEECC (TxfOpenFileCheckIdNoncached.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsPrepareToShrinkFileSize @ 0x14022B9F0 (NtfsPrepareToShrinkFileSize.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsZeroDataInCache @ 0x14025D24C (NtfsZeroDataInCache.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfMoveAttrInternal @ 0x14026FDCC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x140291218 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x140010310 (NtfsInitializeCacheMap.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x140020CE0 (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateCcb @ 0x1401D5650 (NtfsCreateCcb.c)
 *     NtfsSetFileObject @ 0x1401E1D40 (NtfsSetFileObject.c)
 *     NtfsUpdateBackingFileObject @ 0x1401F83F0 (NtfsUpdateBackingFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x140233688 (NtfsBuildInternalAttributeStreamName.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int8 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 Ccb; // r15
  _QWORD *v10; // rdi
  char v11; // r12
  char v12; // r14
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  __int64 v15; // r11
  PFILE_OBJECT StreamFileObjectLite; // rdi
  _WORD *v17; // r8
  int v18; // r8d
  __int64 v19; // rcx
  BOOLEAN v20; // r8
  __int64 v21; // r9
  BOOLEAN v22; // r12
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rax
  unsigned __int8 v27; // si
  int v28; // r15d
  int v29; // r12d
  int v30; // eax
  int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  char v36; // [rsp+41h] [rbp-87h]
  char v37; // [rsp+43h] [rbp-85h]
  HANDLE FileHandle; // [rsp+50h] [rbp-78h] BYREF
  int v40; // [rsp+58h] [rbp-70h]
  int v41; // [rsp+5Ch] [rbp-6Ch]
  _QWORD *v42; // [rsp+60h] [rbp-68h]
  PFILE_OBJECT *v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h]
  __int64 v45; // [rsp+78h] [rbp-50h] BYREF
  __int128 v46; // [rsp+80h] [rbp-48h] BYREF
  __int64 v47; // [rsp+90h] [rbp-38h]

  v44 = a2;
  v42 = *(_QWORD **)(a2 + 192);
  Ccb = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v10 = (_QWORD *)(a2 + 280);
  v43 = (PFILE_OBJECT *)(a2 + 280);
  FileHandle = 0LL;
  v36 = 0;
  v11 = a4 & 4;
  v37 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v43 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v12 = a4 & 2;
  if ( !*v10 || v12 )
  {
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184)
                                                                                               + 104LL)
                                                                                   + 64LL));
    LOBYTE(v15) = 0;
    if ( !IsResourceAcquiredExclusiveLite )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
      v36 = 1;
      LOBYTE(v15) = 0;
    }
    if ( *v10 )
    {
      if ( !v12 )
        goto LABEL_66;
    }
    else if ( !v12 )
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL));
LABEL_11:
      *(_DWORD *)(a2 + 200) &= ~0x4000u;
      v17 = (_WORD *)((char *)StreamFileObjectLite + 88);
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *v17 = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, v17) )
      {
        *(_DWORD *)(a2 + 200) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 512) & 0x20) == 0 )
      {
        v32 = *(_QWORD *)(a1 + 112);
        if ( v32 )
        {
          v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 48LL);
          if ( v33 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v33 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v18 = (*(_DWORD *)(a2 + 256) != 128) + 2;
      else
        v18 = 5;
      NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v18, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL) + 16LL;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 228));
        if ( *(int *)(Ccb + 4) >= 0 || (v35 = 1, (*(_DWORD *)(Ccb + 8) & 2) != 0) )
          v35 = 0;
        NtfsIncrementCleanupCounts(v34, a2, 0LL, 0, v35);
      }
      NtfsIncrementCloseCounts(v19, a2, 1, 0);
      if ( !v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
        v22 = v20;
        if ( a3 != (_BYTE)v15 && (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a2, 0LL, v21);
        FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( (*(_DWORD *)(a2 + 512) & 0x20) == 0 && (*(_BYTE *)(a2 + 6) & v22) == 0 )
          *(_BYTE *)(a2 + 6) |= v22;
        FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)StreamFileObjectLite + 6) )
          {
            v46 = *(_OWORD *)(a2 + 24);
            v47 = *(_QWORD *)(a2 + 40);
            v25 = *(_DWORD *)(a2 + 512);
            v26 = v47;
            if ( (v25 & 0x20) != 0 )
              v26 = 0x7FFFFFFFFFFFFFFFLL;
            v47 = v26;
            if ( *(_DWORD *)(a2 + 256) != 128
              || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x80104) != 0
              || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x10) != 0 )
            {
              v27 = v22;
            }
            else
            {
              v27 = v22 & (a4 >> 3);
            }
            if ( ((unsigned __int8)v25 & v22) != 0 )
            {
              *(_QWORD *)&v46 = v46 - v42[244];
              *((_QWORD *)&v46 + 1) -= v42[244];
            }
            NtfsInitializeCacheMap(a1, (__int64)StreamFileObjectLite, (__int64)&v46, v27, a2);
            NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeSharedCacheMap);
            CcSetParallelFlushFile(StreamFileObjectLite, v22);
          }
          if ( (*(_DWORD *)(a2 + 512) & 0x20) != 0 )
          {
            v23 = v42[8];
            if ( a2 != v23 )
            {
              if ( v23 )
                v24 = *(_QWORD *)(v23 + 280);
              else
                v24 = 0LL;
              CcSetLogHandleForFileEx(StreamFileObjectLite, v42[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v24);
            }
          }
        }
        *v43 = StreamFileObjectLite;
        LOBYTE(v15) = 0;
        goto LABEL_67;
      }
      if ( *((_QWORD *)StreamFileObjectLite + 5) != v15 )
      {
        NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
        LOBYTE(v15) = 0;
      }
LABEL_66:
      v22 = 0;
LABEL_67:
      if ( v22 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
      }
      if ( v36 != (_BYTE)v15 )
        ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
      return FileHandle;
    }
    v28 = -2147483640;
    v41 = -2147483640;
    v40 = 0;
    v29 = 0;
    if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
      v29 = 2;
    v40 = v29;
    StreamFileObjectLite = IoCreateStreamFileObjectEx(
                             0LL,
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL),
                             &FileHandle);
    v30 = *(_DWORD *)(a2 + 256);
    v31 = 160;
    if ( v30 == 160 || !*(_WORD *)(a2 + 264) )
    {
      v28 = -2147483638;
      v41 = -2147483638;
    }
    LOBYTE(v31) = v30 == 160;
    Ccb = NtfsCreateCcb(
            *(_QWORD *)(a2 + 184),
            a2,
            v31,
            *(unsigned __int16 *)(*(_QWORD *)(a2 + 184) + 34LL),
            v28,
            (__int64)StreamFileObjectLite,
            0,
            (__int64)&v45);
    SetFlagInterlocked((unsigned int *)(Ccb + 8), v29 | 4);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v11 = v37;
    goto LABEL_11;
  }
  return FileHandle;
}
