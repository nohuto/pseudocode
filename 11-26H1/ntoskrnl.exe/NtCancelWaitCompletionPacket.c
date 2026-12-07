/*
 * XREFs of NtCancelWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     IopCancelWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCancelWaitCompletionPacket(HANDLE WaitCompletionPacketHandle, BOOLEAN RemoveSignaledPacket)
{
  NTSTATUS v3; // eax
  _QWORD *v4; // rdi
  NTSTATUS v5; // ebx
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rsi
  KIRQL v8; // r14
  KIRQL v9; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v3 = ObReferenceObjectByHandle(
         WaitCompletionPacketHandle,
         1u,
         IopWaitCompletionPacketObjectType,
         KeGetCurrentThread()->PreviousMode,
         &Object,
         0LL);
  v4 = Object;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Object + 12);
    v7 = (KSPIN_LOCK *)v4[11];
    v8 = v6;
    if ( v7 )
    {
      ObfReferenceObjectWithTag((PVOID)v4[11], 'tlfD');
    }
    KeReleaseSpinLock(v4 + 12, v8);
    if ( v7 )
    {
      KeAcquireInStackQueuedSpinLock(v7 + 8, &LockHandle);
      v9 = KeAcquireSpinLockRaiseToDpc(v4 + 12);
      if ( *((_BYTE *)v4 + 104) )
      {
        if ( (KSPIN_LOCK *)v4[11] == v7 )
        {
          if ( IopCancelWaitCompletionPacket(v4, RemoveSignaledPacket, v9) )
          {
LABEL_8:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            ObfDereferenceObjectWithTag(v7, 'tlfD');
            goto LABEL_9;
          }
          if ( *((_BYTE *)v4 + 104) )
          {
            v5 = STATUS_PENDING;
          }
        }
        else
        {
          v5 = STATUS_INVALID_STATE_TRANSITION;
        }
      }
      else
      {
        v5 = STATUS_CANCELLED;
      }
      KeReleaseSpinLock(v4 + 12, v9);
      goto LABEL_8;
    }
    v5 = STATUS_CANCELLED;
  }
LABEL_9:
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  return v5;
}
