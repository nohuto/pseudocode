/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsCreateAttribute
 *     NtfsCreateNewFile
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsFileLevelTrim
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsStreamRename
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     NtfsWriteUsnReason
 *     NtfsZeroRangeInStream
 *     NtOfsMarkFileModified
 *     TxfChangeReparsePoint
 *     TxfDeleteReparsePoint
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 * Callees:
 *     LfsQueryLastLsn
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsFreeFcbUsnRecord
 *     NtfsLookupFileNameForUsnRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsUpdateUsnRecordForFcb
 *     NtfsUsnTrackRanges
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rsi
  char v12; // r15
  __int64 v13; // rax
  char *PoolWithTag; // r14
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // r12
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  int v21; // r9d
  int v22; // r8d
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rdx
  _ERESOURCE *v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 LastLsn; // rbx
  __int64 v31; // rax
  _QWORD *v32; // r12
  __int64 v33; // rax
  __int64 v34; // r12
  __int64 v35; // rcx
  _ERESOURCE *v36; // rcx
  __int64 v37; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+40h] [rbp-98h]
  PVOID v39[12]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v40; // [rsp+E8h] [rbp+10h] BYREF
  int v41; // [rsp+F0h] [rbp+18h]

  v11 = 0LL;
  memset(v39, 0, 0x58uLL);
  v12 = 0;
  v40 = 0LL;
  v37 = a2;
  v13 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v11 = a2;
    v13 = *(_QWORD *)(a2 + 184);
    a2 = v13;
    v37 = v13;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x20100) == 0 && a3 )
  {
    PoolWithTag = (char *)(a1 + 232);
    v38 = a1 + 232;
    v15 = *(_QWORD *)(v13 + 328);
    if ( v15 && (v33 = *(_QWORD *)(v15 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v33 + 16) & 0x12) != 0 && !a4 )
      {
LABEL_91:
        if ( v12 )
        {
          if ( *(_WORD *)a2 == 1794 )
          {
            v36 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
          }
          else
          {
            v36 = *(_ERESOURCE **)(a2 + 8);
          }
          ExReleaseResourceLite(v36);
        }
        if ( v39[2] )
        {
          CcUnpinData(v39[2]);
          v39[2] = 0LL;
        }
        if ( v39[5] )
        {
          CcUnpinData(v39[5]);
          v39[5] = 0LL;
        }
        if ( v39[9] )
        {
          CcUnpinData(v39[9]);
        }
        return;
      }
    }
    else
    {
      v16 = a3;
      if ( (a3 & 7) != 0 && v11 && *(_WORD *)(v11 + 264) )
      {
        v16 = 16 * a3;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, a2, v16);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(a2 + 296) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v37);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        }
        goto LABEL_91;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v17 = a7;
    if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 || (a3 & 0x2000) != 0 || a7 )
    {
      if ( a7 )
      {
        v25 = a7;
        v40 = a7;
      }
      else
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        if ( *(_WORD *)a2 == 1794 )
        {
          v24 = a2;
        }
        else
        {
          v24 = *(_QWORD *)(a2 + 184);
        }
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 104) + 64LL), 1u);
        v12 = 1;
        NtfsLookupFileNameForUsnRecord(a1, a2, v39, &v40);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v25 = v40;
      }
      if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 || (a3 & 0x2000) != 0 || v17 )
      {
        NtfsUpdateUsnRecordForFcb(a2, v25);
      }
      if ( v12 )
      {
        if ( *(_WORD *)a2 == 1794 )
        {
          v26 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        }
        else
        {
          v26 = *(_ERESOURCE **)(a2 + 8);
        }
        ExReleaseResourceLite(v26);
        v12 = 0;
      }
    }
    while ( 1 )
    {
      v18 = *((_QWORD *)PoolWithTag + 1);
      if ( v18 == a2 )
      {
        break;
      }
      if ( !v18 )
      {
        *(_OWORD *)(PoolWithTag + 8) = 0LL;
        *(_OWORD *)(PoolWithTag + 24) = 0LL;
LABEL_17:
        *((_QWORD *)PoolWithTag + 1) = a2;
        break;
      }
      v31 = *(_QWORD *)PoolWithTag;
      v32 = PoolWithTag;
      if ( !*(_QWORD *)PoolWithTag )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 'UFtN');
        *v32 = PoolWithTag;
        v38 = (__int64)PoolWithTag;
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        goto LABEL_17;
      }
      PoolWithTag = *(char **)PoolWithTag;
      v38 = v31;
    }
    if ( !*((_QWORD *)PoolWithTag + 2) )
    {
      if ( (a3 & 7) == 0 )
      {
LABEL_25:
        if ( (a3 & 0x3000) != 0 )
        {
          v27 = ~(a3 ^ 0x3000);
          *((_DWORD *)PoolWithTag + 6) &= v27;
          *(_DWORD *)(*(_QWORD *)(a2 + 296) + 248LL) &= v27;
        }
        v19 = *((_DWORD *)PoolWithTag + 6);
        v20 = *(_QWORD *)(a2 + 296);
        v21 = *(_DWORD *)(v20 + 248);
        v22 = *(_DWORD *)(v20 + 252);
        if ( (a3 & ~(v19 | v21)) != 0 )
        {
          if ( v22 && v21 && a3 != 0x80000000 && (v22 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7))) != 0 )
          {
            *((_DWORD *)PoolWithTag + 7) |= v22 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7));
          }
          *((_DWORD *)PoolWithTag + 6) = a3 & ~(v19 | v21) | v19;
          *((_DWORD *)PoolWithTag + 8) |= 1u;
        }
        else if ( v22 && v21 && a3 != 0x80000000 && (v22 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7))) != 0 )
        {
          *((_DWORD *)PoolWithTag + 7) |= v22 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7));
          *((_DWORD *)PoolWithTag + 8) |= 1u;
        }
        else
        {
          LOBYTE(a3) = 0;
          v41 = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v23 = *(_BYTE *)(a1 + 32);
        if ( v23 && v23 != 6 && (a3 & 0x33) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL)) )
          {
            if ( *(_WORD *)a2 == 1794 )
            {
              v28 = a2;
            }
            else
            {
              v28 = *(_QWORD *)(a2 + 184);
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v28 + 104) + 64LL), 1u);
            v12 = 1;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 )
            {
              v34 = a7;
              if ( a7 )
              {
                v40 = a7;
              }
              else
              {
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                v40 = 0LL;
                NtfsCleanupAttributeContext(v35, v39);
                memset(v39, 0, 0x58uLL);
                NtfsLookupFileNameForUsnRecord(a1, a2, v39, &v40);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                v34 = v40;
              }
              NtfsUpdateUsnRecordForFcb(a2, v34);
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
          NtfsPurgeFileRecordCache(a1);
          if ( v39[2] )
          {
            CcUnpinData(v39[2]);
            v39[2] = 0LL;
          }
          if ( v39[5] )
          {
            CcUnpinData(v39[5]);
            v39[5] = 0LL;
          }
          if ( v39[9] )
          {
            CcUnpinData(v39[9]);
            v39[9] = 0LL;
          }
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
          v29 = *(_QWORD *)(a2 + 328);
          if ( !v29 || !*(_QWORD *)(v29 + 24) )
          {
            LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 232LL));
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            *(_QWORD *)(a2 + 224) = LastLsn;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
        }
        goto LABEL_91;
      }
      NtfsUsnTrackRanges(a2, v11, a3, a5, a6);
    }
    if ( (a3 & 7) != 0 && v11 && *(_WORD *)(v11 + 264) )
    {
      a3 *= 16;
      v41 = a3;
    }
    goto LABEL_25;
  }
}
