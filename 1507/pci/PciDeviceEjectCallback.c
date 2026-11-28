/*
 * XREFs of PciDeviceEjectCallback @ 0x1C0013D00
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0005DF0 (PciProcessHotPlugQueues.c)
 *     PciAddCommandToAction @ 0x1C000619C (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C00061CC (PciCreateHotPlugAction.c)
 */

void __fastcall PciDeviceEjectCallback(NTSTATUS Status, __int64 Context)
{
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF
  _QWORD *v10; // [rsp+80h] [rbp+18h] BYREF

  if ( Status < 0 )
  {
    v3 = ***(_QWORD ***)(Context + 16);
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 24), 0LL, &File, 1u, 0x20u) >= 0
      && (int)PciCreateHotPlugAction(*(_QWORD *)(Context + 16), Context, 0, 0LL, 0LL, &v10) >= 0 )
    {
      v4 = v10;
      PciAddCommandToAction((__int64)v10, 2, 2LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(Context + 16) + 24LL), &LockHandle);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 56), &v8);
      v5 = *(_QWORD *)(Context + 16);
      *(_DWORD *)(Context + 8) = 7;
      v6 = v5 + 8;
      v7 = *(_QWORD **)(v6 + 8);
      *v4 = v6;
      v4[1] = v7;
      if ( *v7 != v6 )
        __fastfail(3u);
      *v7 = v4;
      *(_QWORD *)(v6 + 8) = v4;
      KeReleaseInStackQueuedSpinLock(&v8);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PciProcessHotPlugQueues(*(_QWORD *)(Context + 16));
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 24), 0LL, 0x20u);
    }
  }
}
