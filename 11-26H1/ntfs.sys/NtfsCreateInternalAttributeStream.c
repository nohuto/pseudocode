/*
 * XREFs of NtfsCreateInternalAttributeStream
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCachedRead
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushStreamThroughCache
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDirectory
 *     NtfsInitializeRecordAllocation
 *     NtfsMapAttributeValue
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsOpenSystemFile
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPrepareToShrinkFileSize
 *     NtfsQueryAllocatedRanges
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetBothCacheSizes
 *     NtfsSetCompression
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsUpdateRecordAllocationContext
 *     NtfsZeroDataInCache
 *     NtOfsCreateAttributeEx
 *     NtOfsDeleteIndex
 *     OpenAttributeForRestart
 *     ReadIndexBuffer
 *     TxfClearDir
 *     TxfCLRAndUndoWriteFile
 *     TxfCreateBackupFileInternal
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfLogOldStreamData
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenNamedAttribute
 *     TxfPublishCommittedChangesToDefaultReaderSection
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoRenameStream
 *     TxfRedoWriteFile
 *     TxfRedoZeroUserRange
 *     TxfTransSetAttrSizes
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsCreateCcb
 *     NtfsIncrementCleanupCounts
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeCacheMap
 *     NtfsSetFileObject
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int8 a4,
        __int64 a5,
        _QWORD *a6)
{
  char *v9; // r15
  _QWORD *v10; // rdi
  char v11; // r12
  char v12; // r14
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  SECTION_OBJECT_POINTERS *v15; // r11
  PFILE_OBJECT StreamFileObjectLite; // rdi
  UNICODE_STRING *p_FileName; // r8
  int v18; // r8d
  __int64 v19; // rcx
  BOOLEAN v20; // r8
  BOOLEAN v21; // r12
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // edx
  LARGE_INTEGER ValidDataLength; // rax
  BOOLEAN v26; // si
  int v27; // r15d
  int v28; // r12d
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  char v35; // [rsp+41h] [rbp-87h]
  char v36; // [rsp+43h] [rbp-85h]
  HANDLE FileHandle; // [rsp+50h] [rbp-78h] BYREF
  int v39; // [rsp+58h] [rbp-70h]
  int v40; // [rsp+5Ch] [rbp-6Ch]
  _QWORD *v41; // [rsp+60h] [rbp-68h]
  PFILE_OBJECT *v42; // [rsp+68h] [rbp-60h]
  __int64 v43; // [rsp+70h] [rbp-58h]
  __int64 v44; // [rsp+78h] [rbp-50h] BYREF
  _CC_FILE_SIZES v45; // [rsp+80h] [rbp-48h] BYREF

  v43 = a2;
  v41 = *(_QWORD **)(a2 + 192);
  v9 = 0LL;
  v44 = 0LL;
  memset(&v45, 0, sizeof(v45));
  v10 = (_QWORD *)(a2 + 280);
  v42 = (PFILE_OBJECT *)(a2 + 280);
  FileHandle = 0LL;
  v35 = 0;
  v11 = a4 & 4;
  v36 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v42 = (PFILE_OBJECT *)a6;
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
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 184) + 200LL), 0);
      v35 = 1;
      LOBYTE(v15) = 0;
    }
    if ( *v10 )
    {
      if ( !v12 )
      {
        goto LABEL_66;
      }
    }
    else if ( !v12 )
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL));
LABEL_11:
      *(_DWORD *)(a2 + 200) &= ~0x4000u;
      p_FileName = &StreamFileObjectLite->FileName;
      if ( a5 )
      {
        StreamFileObjectLite->FileName.MaximumLength = *(_WORD *)(a5 + 2);
        p_FileName->Length = *(_WORD *)a5;
        StreamFileObjectLite->FileName.Buffer = *(PWCH *)(a5 + 8);
      }
      else if ( NtfsBuildInternalAttributeStreamName(a1, a2, (__int64)p_FileName) )
      {
        *(_DWORD *)(a2 + 200) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 512) & 0x20) == 0 )
      {
        v31 = *(_QWORD *)(a1 + 112);
        if ( v31 )
        {
          v32 = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 48LL);
          if ( v32 )
          {
            StreamFileObjectLite->Flags |= *(_DWORD *)(v32 + 80) & 0x8020;
          }
        }
      }
      if ( v9 )
      {
        v18 = (*(_DWORD *)(a2 + 256) != 128) + 2;
      }
      else
      {
        v18 = 5;
      }
      NtfsSetFileObject(a1, StreamFileObjectLite, v18, a2, (__int64)v9);
      StreamFileObjectLite->ReadAccess = 1;
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL), 1u);
        StreamFileObjectLite->SectionObjectPointer = (PSECTION_OBJECT_POINTERS)(**(_QWORD **)(*(_QWORD *)(a2 + 528)
                                                                                            + 112LL)
                                                                              + 16LL);
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
      }
      StreamFileObjectLite->WriteAccess = 1;
      *(_WORD *)&StreamFileObjectLite->SharedRead = 257;
      StreamFileObjectLite->SharedDelete = 1;
      if ( v9 )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 228));
        if ( *((int *)v9 + 1) >= 0 || (v34 = 1, (*((_DWORD *)v9 + 2) & 2) != 0) )
        {
          v34 = 0;
        }
        NtfsIncrementCleanupCounts(v33, a2, 0LL, 0, v34);
      }
      NtfsIncrementCloseCounts(v19, a2, 1, 0);
      if ( !v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
        v21 = v20;
        if ( a3 != (_BYTE)v15 && (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, a2, 0LL);
        }
        FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( (*(_DWORD *)(a2 + 512) & 0x20) == 0 && (*(_BYTE *)(a2 + 6) & v21) == 0 )
        {
          *(_BYTE *)(a2 + 6) |= v21;
        }
        FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !StreamFileObjectLite->PrivateCacheMap )
          {
            v45 = *(_CC_FILE_SIZES *)(a2 + 24);
            v24 = *(_DWORD *)(a2 + 512);
            ValidDataLength = v45.ValidDataLength;
            if ( (v24 & 0x20) != 0 )
            {
              ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            }
            v45.ValidDataLength = ValidDataLength;
            if ( *(_DWORD *)(a2 + 256) != 128
              || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x80104) != 0
              || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x10) != 0 )
            {
              v26 = v21;
            }
            else
            {
              v26 = v21 & (a4 >> 3);
            }
            if ( ((unsigned __int8)v24 & v21) != 0 )
            {
              v45.AllocationSize.QuadPart -= v41[244];
              v45.FileSize.QuadPart -= v41[244];
            }
            NtfsInitializeCacheMap(a1, StreamFileObjectLite, &v45, v26, (_DWORD *)a2);
            NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeSharedCacheMap);
            CcSetParallelFlushFile(StreamFileObjectLite, v21);
          }
          if ( (*(_DWORD *)(a2 + 512) & 0x20) != 0 )
          {
            v22 = v41[8];
            if ( a2 != v22 )
            {
              if ( v22 )
              {
                v23 = *(_QWORD *)(v22 + 280);
              }
              else
              {
                v23 = 0LL;
              }
              CcSetLogHandleForFileEx(
                (__int64)StreamFileObjectLite,
                v41[29],
                (__int64)LfsFlushToLsn,
                (__int64)NtfsQueryLogFileUsage,
                v23);
            }
          }
        }
        *v42 = StreamFileObjectLite;
        LOBYTE(v15) = 0;
        goto LABEL_67;
      }
      if ( StreamFileObjectLite->SectionObjectPointer != v15 )
      {
        NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
        LOBYTE(v15) = 0;
      }
LABEL_66:
      v21 = 0;
LABEL_67:
      if ( v21 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
      }
      if ( v35 != (_BYTE)v15 )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
      }
      return FileHandle;
    }
    v27 = -2147483640;
    v40 = -2147483640;
    v39 = 0;
    v28 = 0;
    if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    {
      v28 = 2;
    }
    v39 = v28;
    StreamFileObjectLite = IoCreateStreamFileObjectEx(
                             0LL,
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL),
                             &FileHandle);
    v29 = *(_DWORD *)(a2 + 256);
    if ( v29 == 160 || !*(_WORD *)(a2 + 264) )
    {
      v27 = -2147483638;
      v40 = -2147483638;
    }
    v9 = NtfsCreateCcb(
           *(_QWORD *)(a2 + 184),
           a2,
           v29 == 160,
           *(_WORD *)(*(_QWORD *)(a2 + 184) + 34LL),
           v27,
           (__int64)StreamFileObjectLite,
           0,
           &v44);
    SetFlagInterlocked((unsigned int *)v9 + 2, v28 | 4);
    v30 = *(_QWORD *)(a2 + 184);
    if ( (*(_DWORD *)(v30 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v30, 0LL, 0LL);
    }
    v11 = v36;
    goto LABEL_11;
  }
  return FileHandle;
}
