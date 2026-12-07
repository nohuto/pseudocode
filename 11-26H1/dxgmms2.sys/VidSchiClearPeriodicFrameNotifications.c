/*
 * XREFs of VidSchiClearPeriodicFrameNotifications
 * Callers:
 *     VidSchiSetFlipDevice
 *     VidSchTerminateAdapter
 * Callees:
 *     VidSchDestroyPeriodicFrameNotification
 */

void __fastcall VidSchiClearPeriodicFrameNotifications(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 8LL * (unsigned int)a2 + 3448);
  if ( *(_QWORD *)(v4 + 78960) )
  {
    v5 = 0LL;
    v6 = 8LL;
    do
    {
      v7 = *(_DWORD **)(v5 + *(_QWORD *)(v4 + 78960));
      if ( v7 )
      {
        VidSchDestroyPeriodicFrameNotification(v7, a2, a3);
      }
      v5 += 8LL;
      --v6;
    }
    while ( v6 );
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 2016), &LockHandle);
    ExFreePoolWithTag(*(PVOID *)(v4 + 78960), 'baiV');
    *(_QWORD *)(v4 + 78960) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
