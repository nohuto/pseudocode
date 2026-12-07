/*
 * XREFs of DpiMiracastChunkInfoCallbackDpc
 * Callers:
 *     <none>
 * Callees:
 *     DpSynchronizeExecution
 */

void __fastcall DpiMiracastChunkInfoCallbackDpc(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN v10; // [rsp+78h] [rbp+10h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
  v5 = DeferredContext[54];
  if ( v5 )
  {
    v6 = DeferredContext[63];
    v8 = 0LL;
    v7 = *(_QWORD *)(v5 + 64);
    *(_QWORD *)&v8 = v6;
    *((_QWORD *)&v8 + 1) = DeferredContext[64];
    DpSynchronizeExecution(v5, (KSYNCHRONIZE_ROUTINE *)DpiMiracastMoveChunkList, &v8, *(_DWORD *)(v7 + 4044), &v10);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
