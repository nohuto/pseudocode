/*
 * XREFs of CcProcessDelayedDeletePVCM
 * Callers:
 *     <none>
 * Callees:
 *     CcPostPVCMForDeleteToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetCoalescableTimer
 *     KeSetEvent
 */

void __fastcall CcProcessDelayedDeletePVCM(__int64 a1)
{
  unsigned __int64 v2; // rdi
  _KEVENT *v3; // r14
  _KEVENT *v4; // rsi
  unsigned __int64 v5; // rdi
  _KEVENT *v6; // r15
  struct _LIST_ENTRY *Flink; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = KeMaximumIncrement;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v3 = (_KEVENT *)(a1 + 112);
  *(_BYTE *)(a1 + 1504) = 0;
  v4 = *(_KEVENT **)(a1 + 112);
  if ( v4 != (_KEVENT *)(a1 + 112) )
  {
    v5 = 0x2FAF080 / v2;
    do
    {
      v6 = *(_KEVENT **)&v4->Header.Lock;
      if ( (__int64)SharedUserData.TickCountQuad >= (__int64)((__int64)v4[43].Header.WaitListHead.Blink + v5)
        || *(_BYTE *)(a1 + 1294) )
      {
        if ( (_KEVENT *)v6->Header.WaitListHead.Flink != v4
          || (Flink = v4->Header.WaitListHead.Flink, (_KEVENT *)Flink->Flink != v4) )
        {
          __fastfail(3u);
        }
        Flink->Flink = (struct _LIST_ENTRY *)v6;
        v6->Header.WaitListHead.Flink = Flink;
        KeSetEvent(v4 + 25, 0, 0);
        CcPostPVCMForDeleteToPartition((__int64)&v4[-24], 1, 0);
      }
      v4 = v6;
    }
    while ( v6 != v3 );
    if ( *(_KEVENT **)&v3->Header.Lock != v3 )
    {
      KeSetCoalescableTimer((PKTIMER)(a1 + 1376), CcDelayedDeletePVCMInterval, 0, 0x3E8u, (PKDPC)(a1 + 1440));
      *(_BYTE *)(a1 + 1504) = 1;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
