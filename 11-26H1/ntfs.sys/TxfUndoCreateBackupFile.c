/*
 * XREFs of TxfUndoCreateBackupFile
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfWriteBackupFileLogRecord
 */

void __fastcall TxfUndoCreateBackupFile(__int64 a1, LONGLONG a2, __int64 a3, char a4, _QWORD *a5)
{
  bool v5; // zf
  char v10; // cl
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  _OWORD *v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // rcx
  unsigned __int64 v17[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF

  v5 = (*(_DWORD *)(a2 + 16) & 0x1000) == 0;
  v18 = 0LL;
  if ( v5 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
    {
      TxfRaiseBoundsCheckFailure();
    }
    v10 = *(_BYTE *)(a3 + 74);
    v17[0] = *(_QWORD *)(a3 + 80);
    v17[1] = 0LL;
    if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, v17, 0LL, 1, v10 & 8, 0LL, a5, &v18) < 0 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
      {
        return;
      }
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18536, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314869u);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31486Au);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
    }
    else
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v18 + 24) + 184LL);
      v12 = *(_QWORD *)(v11 + 328);
      if ( !v12 || (v13 = *(_QWORD *)(v12 + 48)) == 0 || !*(_QWORD *)(v13 + 32) )
      {
        v14 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
        *v14 = 0LL;
        v14[1] = 0LL;
        *((_QWORD *)v14 + 4) = 0LL;
        *((_QWORD *)v14 + 3) = *(_QWORD *)(a3 + 80);
        v15 = *(_QWORD *)(v11 + 328);
        if ( v15 )
        {
          *((_QWORD *)v14 + 4) = v15;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) + 6176LL));
          ++*(_WORD *)(*((_QWORD *)v14 + 4) + 16LL);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 4) + 40LL) + 16LL) + 6176LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
        v16 = *(_QWORD **)(a2 + 184);
        if ( *v16 != a2 + 176 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v14 + 1) = v16;
        *(_QWORD *)v14 = a2 + 176;
        *v16 = v14;
        *(_QWORD *)(a2 + 184) = v14;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 )
    {
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 296)) )
      {
        TxfWriteBackupFileLogRecord(a1, a2, 0LL, 0LL, a3);
      }
    }
  }
}
