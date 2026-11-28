/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x14001EC90
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400DFF44 (NtfsWriteCompensationLogRecord.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // r14
  _QWORD *i; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rcx

  v2 = (_QWORD *)(a1 + 280);
  v4 = *(_QWORD **)(a1 + 280);
  if ( v4 != (_QWORD *)(a1 + 280) )
  {
    v6 = 0LL;
    while ( v4 != v2 )
    {
      if ( *((_WORD *)v4 - 4) == 1831 )
      {
        v6 = v4 - 1;
        break;
      }
      v4 = (_QWORD *)*v4;
    }
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = 0LL;
        if ( (_QWORD *)*v2 != v2 )
        {
          for ( i = (_QWORD *)v6[1]; i != v2; i = (_QWORD *)*i )
          {
            if ( *((_WORD *)i - 4) == 1831 )
            {
              v7 = i - 1;
              break;
            }
          }
        }
        v9 = v6[10];
        if ( !v9 )
          goto LABEL_18;
        if ( !a2 || *(_QWORD *)(v9 + 184) == a2 )
          break;
LABEL_22:
        v6 = v7;
        if ( !v7 )
          return;
      }
      if ( (*(_DWORD *)(v9 + 200) & 0x2000) != 0 || (*(_DWORD *)(v9 + 512) & 0x4040) != 0 )
      {
        if ( *(_DWORD *)(v9 + 256) == 256 && (*(_DWORD *)(v9 + 512) & 0x40) != 0 )
          *(_DWORD *)(v9 + 256) = 0;
        v12 = v6[10];
        if ( (*(_DWORD *)(v12 + 200) & 0x2000) != 0 || (*(_DWORD *)(v12 + 512) & 0x4000) != 0 )
        {
          if ( (*(_DWORD *)(v12 + 200) & 0x2000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v12 + 200), 0xFFFFDFFF);
          *(_DWORD *)(v6[10] + 512LL) &= ~0x4000u;
        }
      }
      FsRtlAcquireHeaderMutex(v6[10] + 120LL, v6[10] + 160LL);
      *(_QWORD *)(v6[10] + 496LL) = 0LL;
      FsRtlReleaseHeaderMutex(v6[10] + 120LL, v6[10] + 160LL);
LABEL_18:
      v10 = v6[1];
      if ( *(_QWORD **)(v10 + 8) != v6 + 1 || (v11 = (_QWORD *)v6[2], (_QWORD *)*v11 != v6 + 1) )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      if ( v6 != (_QWORD *)(a1 + 552) )
        ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v6);
      goto LABEL_22;
    }
  }
}
