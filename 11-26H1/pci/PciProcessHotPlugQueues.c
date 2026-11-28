/*
 * XREFs of PciProcessHotPlugQueues @ 0x14001520C
 * Callers:
 *     PciHotPlugCommandTimer @ 0x140014480 (PciHotPlugCommandTimer.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessHotPlugInterrupts @ 0x1400151C0 (PciProcessHotPlugInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x14001DEE0 (PciHotPlugSlotTimer.c)
 *     PciDeviceEjectCallback @ 0x140034020 (PciDeviceEjectCallback.c)
 *     PciStartHotPlugController @ 0x140034504 (PciStartHotPlugController.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1400A9884 (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x1400147C0 (PciProcessControllerActionQueue.c)
 *     PciProcessSlotEventQueue @ 0x1400152F0 (PciProcessSlotEventQueue.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  char v2; // di
  unsigned int i; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 240); ++i )
    {
      if ( (unsigned __int8)PciProcessSlotEventQueue(a1 + 272LL * i + 248) )
        v2 = 1;
    }
  }
  while ( PciProcessControllerActionQueue((_BYTE *)a1) || v2 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
