/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x14016A700
 * Callers:
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsWriteUsnReason @ 0x14028EDA0 (NtfsWriteUsnReason.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x140024690 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     FsLibRangeTrackUninitialize @ 0x14011E174 (FsLibRangeTrackUninitialize.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x140254E48 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // r13
  char v3; // si
  char v4; // r14
  char v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  __int64 *i; // rcx
  char v22; // [rsp+80h] [rbp+8h]
  int v23; // [rsp+88h] [rbp+10h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v22 = 0;
  v4 = 0;
  v5 = 0;
  v6 = a1 + 232;
  v7 = *(_QWORD *)(a1 + 104);
  if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 184LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL)
                                                                         + 184LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->MftScb )");
  }
  v8 = *(_QWORD *)(a1 + 104);
  if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 72LL)
                                                                         + 184LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->BitmapScb )");
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) != 0 )
    {
      v9 = *(_QWORD *)(v6 + 8);
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 96);
        v24 = v10;
        v2 = *(_QWORD *)(v10 + 40);
        v22 = 1;
        v23 = *(_DWORD *)(a1 + 12);
        *(_DWORD *)(a1 + 12) = v23 | 1;
        v11 = 0LL;
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
        {
          NtfsPersistStorageReserveChanges(a1);
          v10 = v24;
        }
        if ( !v4
          && (*(_DWORD *)(v10 + 4) & 0x80000) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v2 + 184) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx(a1, v2, 0);
          v4 = 1;
        }
        if ( (*(_DWORD *)(v24 + 4) & 0x80000) == 0
          || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 40LL) + 512LL) & 0x4000000) == 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          v12 = *(_QWORD *)(v9 + 296);
          if ( v12 )
          {
            if ( !*(_DWORD *)(v12 + 248) )
              *(_DWORD *)(v12 + 252) = *(_DWORD *)(a1 + 272);
            *(_DWORD *)(*(_QWORD *)(v9 + 296) + 248LL) |= *(_DWORD *)(v6 + 24);
            *(_DWORD *)(*(_QWORD *)(v9 + 296) + 252LL) &= ~*(_DWORD *)(v6 + 28);
            *(_DWORD *)(*(_QWORD *)(v9 + 296) + 260LL) = *(_DWORD *)(v9 + 176) & 0x5AFFB7;
            if ( (*(_DWORD *)(v9 + 176) & 0x30000000) != 0 )
              *(_DWORD *)(*(_QWORD *)(v9 + 296) + 260LL) |= 0x10u;
            v13 = *(_QWORD *)(v9 + 296);
            if ( !*(_DWORD *)(v13 + 260) )
              *(_DWORD *)(v13 + 260) = 128;
            v14 = *(_QWORD *)(v9 + 328);
            if ( v14 && *(_QWORD *)(v14 + 24) )
            {
              v15 = *(_QWORD *)(v9 + 296);
              v16 = *(_DWORD *)(v15 + 248);
              if ( (v16 & 0x80003000) != 0 )
              {
                v11 = *(_QWORD *)(v9 + 296);
                ++*(_DWORD *)(v15 + 4);
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
                KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9 + 96) + 6464LL), Executive, 0, 0, 0LL);
                v5 = 1;
                TxfSaveUsnJournalEntryForCommit(v17, v9);
              }
              else
              {
                *(_DWORD *)(v14 + 148) |= v16;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              }
            }
            else
            {
              v11 = *(_QWORD *)(v9 + 296);
              ++*(_DWORD *)(v11 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              if ( (*(_DWORD *)(v24 + 4) & 0x80000) != 0 )
                NtfsWriteFcbUsnRecordToJournal(a1, v9, (void *)(v11 + 208), v2, v11, v6);
            }
          }
          else
          {
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          }
        }
        if ( v5 )
        {
          KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v9 + 96) + 6464LL), 0);
          v5 = 0;
        }
        if ( v11 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          if ( (*(_DWORD *)(v11 + 4))-- == 1 )
          {
            v19 = *(_QWORD *)(v11 + 48);
            if ( v19 )
            {
              if ( (*(_DWORD *)(v19 + 144) & 1) != 0 )
                FsLibRangeTrackUninitialize(v19);
              v20 = *(_DWORD **)(v11 + 48);
              if ( (v20[36] & 8) == 0 )
                ExFreePoolWithTag(v20, 0);
            }
            ExFreePoolWithTag((PVOID)v11, 0);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
        }
        if ( v4 && *(_DWORD *)(a1 + 28) )
          *(_DWORD *)(a1 + 4) |= 0x2000u;
        *(_DWORD *)(a1 + 12) &= v23 | 0xFFFFFFFE;
        *(_DWORD *)(v6 + 32) &= ~1u;
      }
      v3 = v22;
    }
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    *(_DWORD *)(a1 + 264) &= ~1u;
    for ( i = *(__int64 **)(a1 + 232); i; i = (__int64 *)*i )
      *((_DWORD *)i + 8) &= ~1u;
  }
  if ( v4 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 184), 0);
}
