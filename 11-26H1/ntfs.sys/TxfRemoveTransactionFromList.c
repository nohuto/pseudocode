/*
 * XREFs of TxfRemoveTransactionFromList
 * Callers:
 *     TxfShutdownRm
 *     TxfTransDoNextRedo
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrSearchAddTrans
 * Callees:
 *     TxfDereferenceTransaction
 *     TxfQueueDelayedRmWorkItem
 */

void __fastcall TxfRemoveTransactionFromList(__int64 a1)
{
  __int64 v2; // rsi
  char v3; // r15
  char v4; // r12
  _QWORD *v5; // r14
  CLFS_CONTAINER_ID v6; // ebx
  char v7; // dl
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r14
  CLFS_CONTAINER_ID v11; // ebx
  _KENLISTMENT *v12; // rcx
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF
  BOOLEAN LastReference; // [rsp+88h] [rbp+10h] BYREF
  char v15; // [rsp+90h] [rbp+18h]
  __int64 v16; // [rsp+98h] [rbp+20h]

  v13 = a1;
  v2 = *(_QWORD *)(a1 + 208);
  v16 = v2 + 144;
  v3 = 0;
  v4 = 0;
  v15 = 0;
  LastReference = 0;
  v5 = (_QWORD *)(a1 + 120);
  if ( (_QWORD *)*v5 != v5 )
  {
    KeWaitForSingleObject(*(PVOID *)(v2 + 184), Executive, 0, 0, 0LL);
    v4 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v3 = 1;
    v6 = ClfsLsnContainer((const CLFS_LSN *)(v2 + 408)) + 1;
    if ( ClfsLsnContainer((const CLFS_LSN *)(a1 + 40)) > v6 || (*(_DWORD *)(a1 + 16) & 0x200000) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = v15;
    }
    v8 = *v5;
    v9 = (_QWORD *)v5[1];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v9 != v5 )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    v5[1] = v5;
    *v5 = v5;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 236));
    if ( v7 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 && (*(_DWORD *)(v2 + 128) & 0x40000000) == 0 )
      {
        v10 = *(_QWORD *)(v2 + 176);
        if ( *(_QWORD *)(v2 + 168) == v2 + 168
          || (v11 = ClfsLsnContainer((const CLFS_LSN *)(v2 + 416)), ClfsLsnContainer((const CLFS_LSN *)(v10 - 88)) > v11) )
        {
          if ( (*(_DWORD *)(v2 + 136) & 0x10) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v2 + 136), 0x10u);
            TxfQueueDelayedRmWorkItem(v2);
          }
        }
      }
    }
  }
  if ( !v3 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  }
  v12 = *(_KENLISTMENT **)(a1 + 240);
  if ( v12 )
  {
    TmDereferenceEnlistmentKey(v12, &LastReference);
    ObDereferenceObjectDeferDelete(*(PVOID *)(a1 + 240));
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x2000u);
  if ( v4 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v2 + 184), 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( LastReference )
  {
    TxfDereferenceTransaction(&v13, 0);
  }
}
