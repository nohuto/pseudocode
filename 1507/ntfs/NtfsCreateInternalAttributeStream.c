/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00AC5F8
 * Callers:
 *     NtfsCachedRead @ 0x1C000736C (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0098970 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009A514 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C018D318 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01BF288 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C01C5000 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01CD524 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01CD870 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C01D3AB0 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C01D4A3C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C01E3294 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C00057DC (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetFileObject @ 0x1C00AAF30 (NtfsSetFileObject.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00BF4E0 (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C0101E1C (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C012CD6C (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // r13
  __int64 Ccb; // r15
  _QWORD *v10; // rsi
  int v11; // r15d
  int v12; // eax
  int v13; // r13d
  PFILE_OBJECT StreamFileObjectLite; // rsi
  int v15; // ecx
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r8d
  BOOL v20; // r9d
  __int64 v21; // r8
  char v22; // dl
  int v23; // edx
  LARGE_INTEGER ValidDataLength; // rcx
  BOOLEAN v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  char v29; // [rsp+40h] [rbp-A8h]
  char v30; // [rsp+41h] [rbp-A7h]
  char v31; // [rsp+44h] [rbp-A4h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+58h] [rbp-90h] BYREF
  int v35; // [rsp+60h] [rbp-88h]
  int v36; // [rsp+64h] [rbp-84h]
  __int64 v37; // [rsp+68h] [rbp-80h]
  __int64 v38; // [rsp+70h] [rbp-78h]
  __int64 v39; // [rsp+78h] [rbp-70h]
  PFILE_OBJECT *v40; // [rsp+80h] [rbp-68h]
  _QWORD *v41; // [rsp+88h] [rbp-60h]
  _QWORD v42[2]; // [rsp+90h] [rbp-58h] BYREF
  struct _CC_FILE_SIZES FileSizes; // [rsp+A0h] [rbp-48h] BYREF

  v8 = a1;
  v37 = a1;
  v39 = a2;
  v41 = *(_QWORD **)(a2 + 176);
  Ccb = 0LL;
  v38 = 0LL;
  v42[0] = 0LL;
  v10 = (_QWORD *)(a2 + 264);
  v40 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v29 = 0;
  v30 = 0;
  v31 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v40 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  if ( !*v10 || (a4 & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v30 = 1;
    }
    if ( !*v10 || (a4 & 2) != 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        v11 = -2147483640;
        v36 = -2147483640;
        v35 = 0;
        v12 = *(_DWORD *)(v8 + 396);
        v13 = 0;
        if ( (v12 & 0x80008) != 0 )
          v13 = 2;
        v35 = v13;
        StreamFileObjectLite = IoCreateStreamFileObjectEx(
                                 0LL,
                                 *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 232LL) + 16LL),
                                 &FileHandle);
        FileObject = StreamFileObjectLite;
        v15 = *(_DWORD *)(a2 + 240);
        v16 = 0;
        if ( v15 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v11 = -2147483638;
          v36 = -2147483638;
        }
        LOBYTE(v16) = v15 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                v16,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v11,
                (__int64)StreamFileObjectLite,
                0,
                (__int64)v42);
        v38 = Ccb;
        *(_DWORD *)(Ccb + 8) |= v13 | 4;
        v8 = v37;
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(v37, 0LL, 0LL);
      }
      else
      {
        StreamFileObjectLite = IoCreateStreamFileObjectLite(
                                 0LL,
                                 *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 232LL) + 16LL));
        FileObject = StreamFileObjectLite;
      }
      *(_DWORD *)(a2 + 184) &= ~0x4000u;
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *((_WORD *)StreamFileObjectLite + 44) = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(v8, a2, (char *)StreamFileObjectLite + 88) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v17 = *(_QWORD *)(v8 + 72);
        if ( v17 )
        {
          v37 = *(_QWORD *)(v17 + 184);
          v18 = *(_QWORD *)(v37 + 48);
          v42[1] = v18;
          if ( v18 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v18 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v19 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v19 = 5;
      NtfsSetFileObject(v8, (__int64)StreamFileObjectLite, v19, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v31 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        Ccb = v38;
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        v20 = *(int *)(Ccb + 4) < 0 && (*(_DWORD *)(Ccb + 8) & 2) == 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v20);
      }
      NtfsIncrementCloseCounts(a2, 1, 0);
      if ( (a4 & 2) != 0 )
      {
        if ( *((_QWORD *)StreamFileObjectLite + 5) )
          NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 192), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL), 1u);
        v29 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(v8, a2, v21);
        FsRtlAcquireHeaderMutex(a2 + 104);
        _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
        v22 = *(_BYTE *)(a2 + 6) & 0xFE;
        *(_BYTE *)(a2 + 6) = v22;
        if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 && (v22 & 1) == 0 )
          *(_BYTE *)(a2 + 6) = v22 | 1;
        _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
        FsRtlReleaseHeaderMutex(a2 + 104);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            FileSizes = *(struct _CC_FILE_SIZES *)(a2 + 24);
            v23 = *(_DWORD *)(a2 + 496);
            ValidDataLength = FileSizes.ValidDataLength;
            if ( (v23 & 0x20) != 0 )
              ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            FileSizes.ValidDataLength = ValidDataLength;
            v25 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            if ( (v23 & 1) != 0 )
            {
              FileSizes.AllocationSize.QuadPart -= v41[245];
              FileSizes.FileSize.QuadPart -= v41[245];
            }
            CcInitializeCacheMap(FileObject, &FileSizes, v25, &Callbacks, (PVOID)a2);
            if ( NtfsDiskAccountingEnabled )
              CcSetAdditionalCacheAttributesEx(FileObject, 16LL);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v26 = v41[8];
            if ( a2 != v26 )
            {
              if ( v26 )
                v27 = *(_QWORD *)(v26 + 264);
              else
                v27 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v41[27], LfsFlushToLsn, NtfsQueryLogFileUsage, v27);
            }
          }
        }
        *v40 = FileObject;
      }
    }
    if ( v29 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v30 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
  }
  return FileHandle;
}
