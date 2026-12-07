/*
 * XREFs of CcDrainDelayDeleteForPartitionExit
 * Callers:
 *     CcDeletePartition
 * Callees:
 *     CcDeletePrivateVolumeCacheMap
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 */

void __fastcall CcDrainDelayDeleteForPartitionExit(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  _KEVENT **v2; // r14
  _KEVENT *v3; // rsi
  _KEVENT *v4; // rax
  struct _LIST_ENTRY *Flink; // rdx
  char *v6; // rdi
  _KEVENT *v7; // rcx
  _KEVENT *v8; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 768);
  v2 = (_KEVENT **)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v3 = *v2;
  while ( v3 != (_KEVENT *)v2 )
  {
    v4 = *(_KEVENT **)&v3->Header.Lock;
    if ( *(_KEVENT **)(*(_QWORD *)&v3->Header.Lock + 8LL) != v3
      || (Flink = v3->Header.WaitListHead.Flink, (_KEVENT *)Flink->Flink != v3) )
    {
      __fastfail(3u);
    }
    Flink->Flink = (struct _LIST_ENTRY *)v4;
    v6 = (char *)&v3[-24];
    v4->Header.WaitListHead.Flink = Flink;
    v7 = v3 + 25;
    v8 = v3;
    v3 = v4;
    KeSetEvent(v7, 0, 0);
    LODWORD(v8[43].Header.WaitListHead.Flink) |= 4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    CcDeletePrivateVolumeCacheMap(v6);
    KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
