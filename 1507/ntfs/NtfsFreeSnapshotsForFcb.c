/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C00054D0
 * Callers:
 *     NtfsReleaseScbWithPaging @ 0x1C0004BD0 (NtfsReleaseScbWithPaging.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rdi
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rbx
  _QWORD *v7; // rax
  _SLIST_ENTRY *v8; // rsi
  _SLIST_ENTRY *Next; // rcx
  __int64 v10; // rdx
  _SLIST_ENTRY *v11; // rcx
  _SLIST_ENTRY *v12; // rcx

  v2 = (_QWORD **)(a1 + 240);
  if ( *v2 != v2 )
  {
    v5 = *v2;
    v6 = 0LL;
    while ( *((_WORD *)v5 - 4) != 1831 )
    {
      v5 = (_QWORD *)*v5;
      if ( v5 == v2 )
        goto LABEL_6;
    }
    v6 = (_SLIST_ENTRY *)(v5 - 1);
LABEL_6:
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = *v2;
        v8 = 0LL;
        if ( *v2 != v2 )
        {
          if ( v6 )
            v7 = (_QWORD *)*((_QWORD *)&v6->Next + 1);
          while ( v7 != v2 )
          {
            if ( *((_WORD *)v7 - 4) == 1831 )
            {
              v8 = (_SLIST_ENTRY *)(v7 - 1);
              break;
            }
            v7 = (_QWORD *)*v7;
          }
        }
        Next = v6[5].Next;
        if ( !Next )
          goto LABEL_19;
        if ( !a2 || *((_QWORD *)&Next[10].Next + 1) == a2 )
          break;
LABEL_24:
        v6 = v8;
        if ( !v8 )
          return;
      }
      if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
      {
        if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
          LODWORD(Next[15].Next) = 0;
        v12 = v6[5].Next;
        if ( (*(_DWORD *)(&v12[11].Next + 1) & 0x2000) != 0 || ((__int64)v12[31].Next & 0x4000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFDFFF);
          LODWORD(v6[5].Next[31].Next) &= ~0x4000u;
        }
      }
      FsRtlAcquireHeaderMutex(&v6[5].Next[6].Next + 1);
      _InterlockedIncrement((volatile signed __int32 *)&v6[5].Next[9]);
      v6[5].Next[30].Next = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)&v6[5].Next[9]);
      FsRtlReleaseHeaderMutex(&v6[5].Next[6].Next + 1);
LABEL_19:
      v10 = *((_QWORD *)&v6->Next + 1);
      v11 = v6[1].Next;
      if ( *(_SLIST_ENTRY **)(v10 + 8) != (_SLIST_ENTRY *)(&v6->Next + 1)
        || v11->Next != (_SLIST_ENTRY *)(&v6->Next + 1) )
      {
        __fastfail(3u);
      }
      v11->Next = (_SLIST_ENTRY *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      if ( v6 != (_SLIST_ENTRY *)(a1 + 456) )
      {
        ++dword_1C007635C;
        if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= (unsigned __int16)word_1C0076350 )
        {
          ++dword_1C0076360;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0076378)(v6);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v6);
        }
      }
      goto LABEL_24;
    }
  }
}
