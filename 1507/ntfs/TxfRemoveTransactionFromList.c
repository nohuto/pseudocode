/*
 * XREFs of TxfRemoveTransactionFromList @ 0x1C01D4FB8
 * Callers:
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfRemoveTransactionFromList(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  _QWORD *v3; // rsi
  CLFS_CONTAINER_ID v4; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rsi
  CLFS_CONTAINER_ID v8; // ebx
  struct _KENLISTMENT *v9; // rcx
  char v10; // [rsp+30h] [rbp-38h]
  char v11; // [rsp+31h] [rbp-37h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  char v13; // [rsp+78h] [rbp+10h]
  BOOLEAN LastReference; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h]

  v12 = a1;
  v1 = a1;
  v2 = *(_QWORD *)(a1 + 208);
  v15 = v2 + 144;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  LastReference = 0;
  v3 = (_QWORD *)(a1 + 120);
  if ( (_QWORD *)*v3 != v3 )
  {
    KeWaitForSingleObject(*(PVOID *)(v2 + 184), Executive, 0, 0, 0LL);
    v11 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v1 + 24) + 80LL), 1u);
    v10 = 1;
    v4 = ClfsLsnContainer((const CLFS_LSN *)(v2 + 408)) + 1;
    if ( ClfsLsnContainer((const CLFS_LSN *)(v1 + 40)) > v4 || (*(_DWORD *)(v1 + 16) & 0x200000) != 0 )
      v13 = 1;
    v5 = *v3;
    v6 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v6 != v3 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    v3[1] = v3;
    *v3 = v3;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 236));
    v1 = v12;
    if ( v13 )
    {
      if ( (*(_DWORD *)(v12 + 16) & 0x20) == 0 && (*(_DWORD *)(v2 + 128) & 0x40000000) == 0 )
      {
        v7 = *(_QWORD *)(v2 + 176);
        if ( *(_QWORD *)(v2 + 168) == v2 + 168
          || (v8 = ClfsLsnContainer((const CLFS_LSN *)(v2 + 416)), ClfsLsnContainer((const CLFS_LSN *)(v7 - 88)) > v8) )
        {
          if ( (*(_DWORD *)(v2 + 136) & 0x10) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v2 + 136), 0x10u);
            TxfQueueDelayedRmWorkItem(v2);
            v1 = v12;
          }
        }
      }
    }
  }
  if ( !v10 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v1 + 24) + 80LL), 1u);
  v9 = *(struct _KENLISTMENT **)(v1 + 240);
  if ( v9 )
  {
    TmDereferenceEnlistmentKey(v9, &LastReference);
    ObDereferenceObjectDeferDelete(*(PVOID *)(v1 + 240));
    *(_QWORD *)(v1 + 240) = 0LL;
  }
  _InterlockedOr((volatile signed __int32 *)(v1 + 16), 0x2000u);
  if ( v11 )
    KeReleaseMutex(*(PRKMUTEX *)(v2 + 184), 0);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
  if ( LastReference )
    TxfDereferenceTransaction(&v12, 0);
}
