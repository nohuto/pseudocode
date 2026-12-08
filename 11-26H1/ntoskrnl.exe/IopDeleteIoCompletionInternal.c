/*
 * XREFs of IopDeleteIoCompletionInternal
 * Callers:
 *     IopCloseIoCompletion
 *     IopDeleteIoCompletion
 * Callees:
 *     IopFreeCompletionListPackets
 *     IopFreeWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeRundownQueueEx
 */

void __fastcall IopDeleteIoCompletionInternal(unsigned __int64 a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rdi
  __int64 v7; // r14
  __int64 *v8; // rax
  __int64 *v9; // rdx
  ULONG_PTR v10; // rcx
  __int64 *v11; // r15
  bool v12; // zf
  __int64 v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 64), &LockHandle);
    *(_BYTE *)(a1 + 72) = 1;
  }
  v4 = KeRundownQueueEx((PRKQUEUE)a1, a2 == 0);
  v5 = v4;
  if ( v4 )
  {
    v6 = (__int64 *)v4;
    **(_QWORD **)(v4 + 8) = 0LL;
    do
    {
      v7 = *v6;
      v8 = v6;
      v9 = v6;
      v10 = (ULONG_PTR)v6;
      v11 = v6;
      v6 = (__int64 *)*v6;
      v12 = *((_BYTE *)v8 + 16) == 2;
      *v9 = 0LL;
      if ( v12 )
      {
        v13 = v9[1];
        if ( v6 )
        {
          *(_QWORD *)(v7 + 8) = v13;
        }
        else
        {
          *(_QWORD *)(v5 + 8) = v13;
        }
        IopFreeWaitCompletionPacket(v10, a1);
        if ( (__int64 *)v5 != v11 )
        {
          v7 = v5;
        }
        v5 = v7;
      }
    }
    while ( v6 );
  }
  if ( a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v5 )
  {
    IopFreeCompletionListPackets(v5);
  }
}
