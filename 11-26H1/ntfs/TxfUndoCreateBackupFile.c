/*
 * XREFs of TxfUndoCreateBackupFile @ 0x1401128B0
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteBackupFileLogRecord @ 0x14018C9F4 (TxfWriteBackupFileLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoCreateBackupFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, char a4, __int64 a5)
{
  bool v5; // zf
  char v10; // cl
  CLFS_LSN *v11; // r14
  CLFS_LSN v12; // rax
  __int64 v13; // rax
  CLFS_LSN *v14; // rsi
  CLFS_LSN v15; // rax
  const CLFS_LSN **ullOffset; // rcx
  _QWORD v17[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF

  v5 = (a2[2].offset.idxRecord & 0x1000) == 0;
  v18 = 0LL;
  if ( v5 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
      TxfRaiseBoundsCheckFailure();
    v10 = *(_BYTE *)(a3 + 74);
    v17[0] = *(_QWORD *)(a3 + 80);
    v17[1] = 0LL;
    if ( (int)TxfOpenFileCheckId(a1, (_DWORD)a2, a3, (unsigned int)v17, 0LL, 1, v10 & 8, 0LL, a5, (__int64)&v18) < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) == 0 )
        return;
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18536, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314869u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31486Au);
        ExRaiseStatus(-1073741566);
      }
    }
    else
    {
      v11 = *(CLFS_LSN **)(*(_QWORD *)(v18 + 24) + 184LL);
      v12 = v11[41];
      if ( !v12.ullOffset || (v13 = *(_QWORD *)(v12.ullOffset + 48)) == 0 || !*(_QWORD *)(v13 + 32) )
      {
        v14 = (CLFS_LSN *)ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
        *(_OWORD *)&v14->offset.idxRecord = 0LL;
        *(_OWORD *)&v14[2].offset.idxRecord = 0LL;
        v14[4].ullOffset = 0LL;
        v14[3] = *(CLFS_LSN *)(a3 + 80);
        v15 = v11[41];
        if ( v15.ullOffset )
        {
          v14[4] = v15;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15.ullOffset + 40) + 16LL) + 6176LL));
          ++*(_WORD *)(v14[4].ullOffset + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14[4].ullOffset + 40) + 16LL) + 6176LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3].ullOffset + 80), 1u);
        ullOffset = (const CLFS_LSN **)a2[23].ullOffset;
        if ( *ullOffset != &a2[22] )
          __fastfail(3u);
        v14[1].ullOffset = (ULONGLONG)ullOffset;
        v14->ullOffset = (ULONGLONG)&a2[22];
        *ullOffset = v14;
        a2[23].ullOffset = (ULONGLONG)v14;
        ExReleaseResourceLite((PERESOURCE)(a2[3].ullOffset + 80));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 )
    {
      if ( ClfsLsnNull(a2 + 37) )
        TxfWriteBackupFileLogRecord(a1, (_DWORD)a2, 0, 0, a3);
    }
  }
}
