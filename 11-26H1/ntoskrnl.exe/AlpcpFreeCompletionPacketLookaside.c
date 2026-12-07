/*
 * XREFs of AlpcpFreeCompletionPacketLookaside
 * Callers:
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpDeletePort
 *     AlpcpInitializeCompletionList
 * Callees:
 *     AlpcpDeferredFreeCompletionPacketLookaside
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall AlpcpFreeCompletionPacketLookaside(KSPIN_LOCK *P)
{
  int v2; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(P, &LockHandle);
  if ( *((_DWORD *)P + 3) )
  {
    v2 = 0;
    *((_DWORD *)P + 6) = 1;
  }
  else
  {
    v2 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    AlpcpDeferredFreeCompletionPacketLookaside((PIO_MINI_COMPLETION_PACKET_USER *)P);
  }
}
