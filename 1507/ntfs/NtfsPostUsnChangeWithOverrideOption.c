/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88
 * Callers:
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00DA188 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01013BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0103AC0 (NtfsSetValidDataLengthInfo.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0126C7C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C018C964 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C019042C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtOfsMarkFileModified @ 0x1C01E1248 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001519C (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00E6870 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x1C00E6930 (NtfsUsnTrackRanges.c)
 *     NtfsLookupPrimaryLink @ 0x1C00FD9A0 (NtfsLookupPrimaryLink.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00FE8E8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0101960 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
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
  int v7; // r15d
  __int64 v8; // rsi
  __int64 v9; // rdi
  char v10; // bl
  __int64 v11; // r13
  char v12; // r12
  _QWORD *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // r12
  __int64 v18; // rcx
  unsigned int v19; // edi
  _WORD *v20; // r13
  __int64 v21; // rax
  _QWORD *v22; // rax
  _WORD *v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _WORD *v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  struct _ERESOURCE *v38; // rcx
  __int64 i; // rax
  _QWORD *v40; // rax
  _QWORD *PoolWithTag; // rax
  size_t v42; // r8
  void *v43; // rcx
  int v44; // ecx
  int v45; // edx
  int v46; // r8d
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 LastLsn; // rbx
  struct _ERESOURCE *v54; // rcx
  char v55; // [rsp+31h] [rbp-C7h]
  __int64 v56; // [rsp+38h] [rbp-C0h]
  __int64 v57; // [rsp+40h] [rbp-B8h] BYREF
  int v58; // [rsp+48h] [rbp-B0h]
  PVOID v59; // [rsp+50h] [rbp-A8h]
  __int64 v60[19]; // [rsp+60h] [rbp-98h] BYREF

  v7 = a3;
  v8 = a2;
  v9 = a1;
  v56 = 0LL;
  v10 = 0;
  v11 = a7;
  v12 = 0;
  v55 = 0;
  v57 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v56 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v57 = v8;
  }
  v13 = (_QWORD *)(a1 + 192);
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v60, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 296);
    if ( v14 && (v15 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v15 + 16) & 0x12) != 0 && !a4 )
        goto LABEL_101;
    }
    else
    {
      v16 = v7;
      v58 = v7;
      if ( (v7 & 7) != 0 && v56 && *(_WORD *)(v56 + 248) )
      {
        v16 = 16 * v7;
        v58 = 16 * v7;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(v9, v8, v16);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 264) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          NtfsFreeFcbUsnRecord(v9, &v57);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v10 = 0;
        }
        goto LABEL_101;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v10 = 1;
    v17 = v8 + 264;
    if ( *(_QWORD *)(v8 + 264) && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !a7 )
    {
LABEL_55:
      if ( v55 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v38 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
        else
          v38 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v38);
        v55 = 0;
      }
      if ( !*(_QWORD *)v17 )
      {
LABEL_100:
        v12 = v55;
LABEL_101:
        if ( v10 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        if ( v12 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v54 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
          else
            v54 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v54);
        }
        if ( v60[2] )
        {
          CcUnpinData((PVOID)v60[2]);
          v60[2] = 0LL;
        }
        if ( v60[5] )
        {
          CcUnpinData((PVOID)v60[5]);
          v60[5] = 0LL;
        }
        if ( v60[9] )
          CcUnpinData((PVOID)v60[9]);
        return;
      }
      for ( i = v13[1]; i != v8; i = v40[1] )
      {
        if ( !i )
        {
          v42 = 32LL;
          v43 = v13 + 1;
          goto LABEL_69;
        }
        v40 = (_QWORD *)*v13;
        if ( !*v13 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
          *v13 = PoolWithTag;
          v13 = PoolWithTag;
          v59 = PoolWithTag;
          v42 = 40LL;
          v43 = PoolWithTag;
LABEL_69:
          memset(v43, 0, v42);
          v13[1] = v8;
          break;
        }
        v13 = (_QWORD *)*v13;
        v59 = v40;
      }
      if ( !v13[2] )
      {
        if ( (v7 & 7) == 0 )
          goto LABEL_77;
        NtfsUsnTrackRanges(v8, v56, v7, a5, a6);
      }
      if ( (v7 & 7) != 0 && v56 && *(_WORD *)(v56 + 248) )
        v7 *= 16;
LABEL_77:
      if ( (v7 & 0x3000) != 0 )
      {
        v44 = ~(v7 ^ 0x3000);
        *((_DWORD *)v13 + 6) &= v44;
        *(_DWORD *)(*(_QWORD *)v17 + 248LL) &= v44;
      }
      v45 = *(_DWORD *)(*(_QWORD *)v17 + 248LL);
      v46 = *(_DWORD *)(*(_QWORD *)v17 + 252LL);
      v47 = v7 & ~(v45 | *((_DWORD *)v13 + 6));
      if ( v47 )
      {
        if ( v46 )
        {
          if ( v45 )
          {
            if ( v7 != 0x80000000 )
            {
              v48 = *((_DWORD *)v13 + 7);
              if ( (v46 & ~(v48 | *(_DWORD *)(v9 + 232))) != 0 )
                *((_DWORD *)v13 + 7) = v46 & ~(v48 | *(_DWORD *)(v9 + 232)) | v48;
            }
          }
        }
        *((_DWORD *)v13 + 6) |= v47;
      }
      else
      {
        if ( !v46
          || !v45
          || v7 == 0x80000000
          || (v49 = *((_DWORD *)v13 + 7), (v46 & ~(v49 | *(_DWORD *)(v9 + 232))) == 0) )
        {
          LOBYTE(v7) = 0;
          goto LABEL_93;
        }
        *((_DWORD *)v13 + 7) = v46 & ~(v49 | *(_DWORD *)(v9 + 232)) | v49;
      }
      *((_DWORD *)v13 + 8) |= 1u;
LABEL_93:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v10 = 0;
      if ( *(_BYTE *)(v9 + 24) != 6 && (v7 & 0x33) != 0 )
      {
        NtfsPurgeFileRecordCache(v9);
        NtfsCleanupAttributeContext(v50, v60);
        v51 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v51 = *(_QWORD *)(v8 + 168);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v51 + 96) + 64LL), 1u);
        v12 = 1;
        NtfsWriteUsnJournalChanges((_DWORD *)v9);
        NtfsCheckpointCurrentTransaction(v9);
        v52 = *(_QWORD *)(v8 + 296);
        if ( !v52 || !*(_QWORD *)(v52 + 24) )
        {
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 216LL));
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          *(_QWORD *)(v8 + 208) = LastLsn;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v10 = 0;
        }
        goto LABEL_101;
      }
      goto LABEL_100;
    }
    if ( !a7 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      NtfsAcquireResourceShared(v18, v8, 1u);
      v55 = 1;
      NtfsLookupPrimaryLink(v9, v8, (__int64)v60);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v11 = 0LL;
    }
    if ( *(_QWORD *)v17 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !a7 )
    {
LABEL_54:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      v10 = 1;
      goto LABEL_55;
    }
    v19 = (2 * *(unsigned __int8 *)(v11 + 64) + 275) & 0xFFFFFFF8;
    v20 = ExAllocatePoolWithTag((POOL_TYPE)17, v19, 0x5546744Eu);
    memset(v20, 0, v19);
    *v20 = 1806;
    v20[1] = v19;
    *((_QWORD *)v20 + 1) = v8;
    *((_DWORD *)v20 + 52) = (__int16)v20[1] - 208;
    v20[106] = 2;
    *((_QWORD *)v20 + 27) = *(_QWORD *)(v8 + 8);
    *((_QWORD *)v20 + 28) = *(_QWORD *)a7;
    *((_DWORD *)v20 + 64) = 0;
    v20[132] = 2 * *(unsigned __int8 *)(a7 + 64);
    v20[133] = 60;
    *((_QWORD *)v20 + 6) = v20 + 28;
    *((_DWORD *)v20 + 50) |= 8u;
    ++*((_DWORD *)v20 + 1);
    memmove(v20 + 134, (const void *)(a7 + 66), 2 * *(unsigned __int8 *)(a7 + 64));
    if ( !*(_QWORD *)v17 )
    {
      *(_QWORD *)v17 = v20;
      goto LABEL_53;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(*(_QWORD *)v17 + 48LL), *((_QWORD *)v20 + 6));
    *((_DWORD *)v20 + 62) = *(_DWORD *)(*(_QWORD *)v17 + 248LL);
    *((_DWORD *)v20 + 63) = *(_DWORD *)(*(_QWORD *)v17 + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2000LL));
    v21 = *(_QWORD *)v17;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) != 0 )
    {
      v22 = (_QWORD *)(v21 + 32);
      if ( !*v22 )
        goto LABEL_51;
      v23 = v20 + 16;
      v24 = (_QWORD *)v22[1];
      *((_QWORD *)v20 + 4) = v22;
      *((_QWORD *)v20 + 5) = v24;
      if ( (_QWORD *)*v24 != v22 )
        __fastfail(3u);
      *v24 = v23;
      v22[1] = v23;
      v25 = *(_QWORD *)v17 + 32LL;
      v26 = *(_QWORD *)v25;
      v27 = *(_QWORD **)(*(_QWORD *)v17 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v27 != v25 )
        __fastfail(3u);
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      v28 = (_QWORD *)(*(_QWORD *)v17 + 16LL);
      if ( !*v28 )
        goto LABEL_51;
      v29 = v20 + 8;
      v30 = *(_QWORD **)(*(_QWORD *)v17 + 24LL);
      *((_QWORD *)v20 + 2) = v28;
      *((_QWORD *)v20 + 3) = v30;
      if ( (_QWORD *)*v30 != v28 )
        __fastfail(3u);
      *v30 = v29;
      v28[1] = v29;
      v31 = *(_QWORD *)v17 + 16LL;
      v32 = *(_QWORD *)v31;
      v33 = *(_QWORD **)(*(_QWORD *)v17 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 || *v33 != v31 )
        __fastfail(3u);
    }
    else
    {
      v34 = (_QWORD *)(v21 + 32);
      if ( !*v34 )
        goto LABEL_51;
      v35 = *v34;
      v36 = (_QWORD *)v34[1];
      if ( *(_QWORD **)(*v34 + 8LL) != v34 || (_QWORD *)*v36 != v34 )
        __fastfail(3u);
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      v37 = *(_QWORD *)v17 + 16LL;
      if ( !*(_QWORD *)v37 )
        goto LABEL_51;
      v32 = *(_QWORD *)v37;
      v33 = *(_QWORD **)(*(_QWORD *)v17 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v33 != v37 )
        __fastfail(3u);
    }
    *v33 = v32;
    *(_QWORD *)(v32 + 8) = v33;
LABEL_51:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(v8 + 264));
    *(_QWORD *)v17 = v20;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2000LL));
LABEL_53:
    v9 = a1;
    goto LABEL_54;
  }
}
