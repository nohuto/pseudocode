/*
 * XREFs of LfsFlushToLsn @ 0x1C00F2E20
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C00F9E88 (NtfsFlushLsnStreams.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0126C7C (TxfMarkObjectAsClfsLog.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsStopLogFile @ 0x1C018F8F4 (NtfsStopLogFile.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001B2D8 (LfsReleaseLch.c)
 *     LfsFlushDiskCache @ 0x1C001B3E4 (LfsFlushDiskCache.c)
 *     LfsFlushToLsnPriv @ 0x1C00F2FA0 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  bool v4; // si
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax

  v3 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v4 = qword_1C0070338 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    if ( (*(_DWORD *)(v6 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      LOBYTE(v5) = v4;
      LfsFlushToLsnPriv(v6, a2, 0LL, v5);
      v7 = a2;
      if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v7 = *(_QWORD *)(v6 + 280);
        a2 = v7;
      }
      if ( v7 > *(_QWORD *)(v6 + 296) )
      {
        if ( v4 )
        {
          *(_QWORD *)(v6 + 296) = *(_QWORD *)(v6 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v6, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v8 = LfsFlushDiskCache(a1, a2);
          v6 = *(_QWORD *)(a1 + 24);
          if ( v8 < 0 )
          {
            if ( !v6 )
              goto LABEL_19;
            ++*(_DWORD *)(v6 + 364);
          }
        }
      }
    }
    if ( v6 )
      v3 = *(_DWORD *)(v6 + 552);
  }
LABEL_19:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v3;
}
