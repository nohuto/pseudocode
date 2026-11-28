/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00E5508
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00DA188 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01013BC (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0126C7C (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C018C964 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001519C (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C01E0EA8 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(_DWORD *a1)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // r12
  char v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r15d
  _DWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  _DWORD *i; // rax
  __int64 v19; // [rsp+38h] [rbp-40h]
  PVOID v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = (__int64)(a1 + 48);
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_31;
    v7 = *(_QWORD *)(v6 + 8);
    if ( !v7 )
      goto LABEL_31;
    v22 = *(_QWORD *)(v6 + 8);
    v8 = *(_QWORD *)(v7 + 88);
    v19 = v8;
    v9 = *(_QWORD *)(v8 + 40);
    v21 = v9;
    v10 = (a1[2] & 1) == 0;
    a1[2] |= 1u;
    v11 = 0LL;
    v20 = 0LL;
    if ( !v4
      && (*(_DWORD *)(v8 + 4) & 0x80000) != 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 64LL)) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v21);
      v4 = 1;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    v12 = *(_QWORD *)(v7 + 264);
    if ( !v12 )
      goto LABEL_20;
    if ( !*(_DWORD *)(v12 + 248) )
      *(_DWORD *)(v12 + 252) = a1[58];
    *(_DWORD *)(*(_QWORD *)(v7 + 264) + 248LL) |= *(_DWORD *)(v6 + 24);
    *(_DWORD *)(*(_QWORD *)(v7 + 264) + 252LL) &= ~*(_DWORD *)(v6 + 28);
    *(_DWORD *)(*(_QWORD *)(v7 + 264) + 260LL) = *(_DWORD *)(v7 + 160) & 0x2FFB7;
    if ( (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v7 + 264) + 260LL) |= 0x10u;
    v13 = *(_QWORD *)(v7 + 264);
    if ( !*(_DWORD *)(v13 + 260) )
      *(_DWORD *)(v13 + 260) = 128;
    v14 = *(_QWORD *)(v7 + 296);
    if ( !v14 || !*(_QWORD *)(v14 + 24) )
    {
      v11 = *(_DWORD **)(v7 + 264);
      v20 = v11;
      ++v11[1];
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      if ( (*(_DWORD *)(v19 + 4) & 0x80000) != 0 )
        NtfsWriteFcbUsnRecordToJournal((_DWORD)a1, v7, (__int64)v11, v6);
      goto LABEL_23;
    }
    v15 = *(_QWORD *)(v7 + 264);
    v16 = *(_DWORD *)(v15 + 248);
    if ( (v16 & 0x80003000) == 0 )
    {
      *(_DWORD *)(v14 + 148) |= v16;
LABEL_20:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      goto LABEL_23;
    }
    v11 = *(_DWORD **)(v7 + 264);
    v20 = v11;
    ++*(_DWORD *)(v15 + 4);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 88) + 6528LL), Executive, 0, 0, 0LL);
    v5 = 1;
    TxfSaveUsnJournalEntryForCommit(v17, v7);
LABEL_23:
    if ( v5 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v7 + 88) + 6528LL), 0);
      v5 = 0;
    }
    if ( v11 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v20);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    }
    if ( v4 && a1[5] )
      a1[1] |= 0x2000u;
    a1[2] &= ~v10;
    *(_DWORD *)(v6 + 32) &= ~1u;
    v2 = v21;
    v3 = 1;
LABEL_31:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    for ( i = a1 + 48; ; i = *(_DWORD **)i )
    {
      i[8] &= ~1u;
      if ( !*(_QWORD *)i )
        break;
    }
  }
  if ( v4 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v2 + 168));
}
