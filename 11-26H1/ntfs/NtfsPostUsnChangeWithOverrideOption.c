/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x140181C50
 * Callers:
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsWriteUsnReason @ 0x14028EDA0 (NtfsWriteUsnReason.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsSetValidDataLengthInfo @ 0x140290D94 (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x140024390 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsLookupFileNameForUsnRecord @ 0x1400305F0 (NtfsLookupFileNameForUsnRecord.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x140182410 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x140182520 (NtfsUsnTrackRanges.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     NtfsFreeFcbUsnRecord @ 0x14018D670 (NtfsFreeFcbUsnRecord.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rax
  int v20; // r9d
  int v21; // r8d
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdx
  struct _ERESOURCE *v25; // rcx
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 LastLsn; // rbx
  char *v30; // rax
  _QWORD *v31; // r12
  __int64 v32; // rax
  __int64 v33; // r12
  __int64 v34; // rcx
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // [rsp+38h] [rbp-A0h] BYREF
  char *v37; // [rsp+40h] [rbp-98h]
  PVOID v38[12]; // [rsp+50h] [rbp-88h] BYREF

  v11 = 0LL;
  memset(v38, 0, 0x58uLL);
  v12 = 0;
  v36 = a2;
  v13 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v11 = a2;
    v13 = *(_QWORD *)(a2 + 184);
    a2 = v13;
    v36 = v13;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x20100) == 0 && a3 )
  {
    PoolWithTag = (char *)(a1 + 232);
    v37 = (char *)(a1 + 232);
    v15 = *(_QWORD *)(v13 + 328);
    if ( v15 && (v32 = *(_QWORD *)(v15 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v32 + 16) & 0x12) != 0 && !a4 )
      {
LABEL_90:
        if ( v12 )
        {
          if ( *(_WORD *)a2 == 1794 )
            v35 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
          else
            v35 = *(struct _ERESOURCE **)(a2 + 8);
          ExReleaseResourceLite(v35);
        }
        if ( v38[2] )
        {
          CcUnpinData(v38[2]);
          v38[2] = 0LL;
        }
        if ( v38[5] )
        {
          CcUnpinData(v38[5]);
          v38[5] = 0LL;
        }
        if ( v38[9] )
          CcUnpinData(v38[9]);
        return;
      }
    }
    else
    {
      v16 = a3;
      if ( (a3 & 7) != 0 && v11 && *(_WORD *)(v11 + 264) )
        v16 = 16 * a3;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, a2, v16);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(a2 + 296) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v36);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        }
        goto LABEL_90;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 || (a3 & 0x2000) != 0 || a7 )
    {
      if ( a7 )
      {
        v24 = a7;
      }
      else
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        if ( *(_WORD *)a2 == 1794 )
          v23 = a2;
        else
          v23 = *(_QWORD *)(a2 + 184);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), 1u);
        v12 = 1;
        NtfsLookupFileNameForUsnRecord(a1);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v24 = 0LL;
      }
      if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 || (a3 & 0x2000) != 0 || a7 )
        NtfsUpdateUsnRecordForFcb(a2, v24);
      if ( v12 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v25 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v25 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v25);
        v12 = 0;
      }
    }
    while ( 1 )
    {
      v17 = *((_QWORD *)PoolWithTag + 1);
      if ( v17 == a2 )
        break;
      if ( !v17 )
      {
        *(_OWORD *)(PoolWithTag + 8) = 0LL;
        *(_OWORD *)(PoolWithTag + 24) = 0LL;
LABEL_17:
        *((_QWORD *)PoolWithTag + 1) = a2;
        break;
      }
      v30 = *(char **)PoolWithTag;
      v31 = PoolWithTag;
      if ( !*(_QWORD *)PoolWithTag )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x5546744Eu);
        *v31 = PoolWithTag;
        v37 = PoolWithTag;
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        goto LABEL_17;
      }
      PoolWithTag = *(char **)PoolWithTag;
      v37 = v30;
    }
    if ( !*((_QWORD *)PoolWithTag + 2) )
    {
      if ( (a3 & 7) == 0 )
      {
LABEL_25:
        if ( (a3 & 0x3000) != 0 )
        {
          v26 = ~(a3 ^ 0x3000);
          *((_DWORD *)PoolWithTag + 6) &= v26;
          *(_DWORD *)(*(_QWORD *)(a2 + 296) + 248LL) &= v26;
        }
        v18 = *((_DWORD *)PoolWithTag + 6);
        v19 = *(_QWORD *)(a2 + 296);
        v20 = *(_DWORD *)(v19 + 248);
        v21 = *(_DWORD *)(v19 + 252);
        if ( (a3 & ~(v18 | v20)) != 0 )
        {
          if ( v21 && v20 && a3 != 0x80000000 && (v21 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7))) != 0 )
            *((_DWORD *)PoolWithTag + 7) |= v21 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7));
          *((_DWORD *)PoolWithTag + 6) = a3 & ~(v18 | v20) | v18;
          *((_DWORD *)PoolWithTag + 8) |= 1u;
        }
        else if ( v21 && v20 && a3 != 0x80000000 && (v21 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7))) != 0 )
        {
          *((_DWORD *)PoolWithTag + 7) |= v21 & ~(*(_DWORD *)(a1 + 272) | *((_DWORD *)PoolWithTag + 7));
          *((_DWORD *)PoolWithTag + 8) |= 1u;
        }
        else
        {
          LOBYTE(a3) = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v22 = *(_BYTE *)(a1 + 32);
        if ( v22 && v22 != 6 && (a3 & 0x33) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL)) )
          {
            if ( *(_WORD *)a2 == 1794 )
              v27 = a2;
            else
              v27 = *(_QWORD *)(a2 + 184);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL), 1u);
            v12 = 1;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 )
            {
              v33 = a7;
              if ( !a7 )
              {
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                NtfsCleanupAttributeContext(v34, v38);
                memset(v38, 0, 0x58uLL);
                NtfsLookupFileNameForUsnRecord(a1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                v33 = 0LL;
              }
              NtfsUpdateUsnRecordForFcb(a2, v33);
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
          NtfsPurgeFileRecordCache(a1);
          if ( v38[2] )
          {
            CcUnpinData(v38[2]);
            v38[2] = 0LL;
          }
          if ( v38[5] )
          {
            CcUnpinData(v38[5]);
            v38[5] = 0LL;
          }
          if ( v38[9] )
          {
            CcUnpinData(v38[9]);
            v38[9] = 0LL;
          }
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
          v28 = *(_QWORD *)(a2 + 328);
          if ( !v28 || !*(_QWORD *)(v28 + 24) )
          {
            LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 232LL));
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            *(_QWORD *)(a2 + 224) = LastLsn;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
        }
        goto LABEL_90;
      }
      NtfsUsnTrackRanges(a2, v11, a3, a5, a6);
    }
    if ( (a3 & 7) != 0 && v11 && *(_WORD *)(v11 + 264) )
      a3 *= 16;
    goto LABEL_25;
  }
}
