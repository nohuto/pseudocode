/*
 * XREFs of CcPostPVCMDelayedDelete
 * Callers:
 *     CcPostPVCMForDeleteToPartition
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetCoalescableTimer
 */

void __fastcall CcPostPVCMDelayedDelete(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v6; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  a2[203] = SharedUserData.TickCountQuad;
  if ( !a3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  }
  v6 = *(_QWORD **)(a1 + 120);
  if ( *v6 != a1 + 112 )
  {
    __fastfail(3u);
  }
  a2[73] = v6;
  a2[72] = a1 + 112;
  *v6 = a2 + 72;
  *(_QWORD *)(a1 + 120) = a2 + 72;
  if ( !*(_BYTE *)(a1 + 1504) )
  {
    KeSetCoalescableTimer((PKTIMER)(a1 + 1376), CcDelayedDeletePVCMInterval, 0, 0x3E8u, (PKDPC)(a1 + 1440));
    *(_BYTE *)(a1 + 1504) = 1;
  }
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
