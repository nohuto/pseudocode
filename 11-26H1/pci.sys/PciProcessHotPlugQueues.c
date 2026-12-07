/*
 * XREFs of PciProcessHotPlugQueues
 * Callers:
 *     PciDeviceEjectCallback
 *     PciEnableDisableHotPlugInterrupts
 *     PciHandleHotPlugDriverRemoval
 *     PciHotPlugCommandTimer
 *     PciHotPlugSlotTimer
 *     PciProcessHotPlugInterrupts
 *     PciStartHotPlugController
 * Callees:
 *     PciProcessControllerActionQueue
 *     PciProcessSlotEventQueue
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  char v2; // di
  unsigned int i; // esi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 240); ++i )
    {
      if ( PciProcessSlotEventQueue(a1 + 272LL * i + 248) )
      {
        v2 = 1;
      }
    }
  }
  while ( PciProcessControllerActionQueue((__int64 *)a1) || v2 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
