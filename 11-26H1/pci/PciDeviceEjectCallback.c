/*
 * XREFs of PciDeviceEjectCallback @ 0x140034020
 * Callers:
 *     <none>
 * Callees:
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x14001520C (PciProcessHotPlugQueues.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 */

void __fastcall PciDeviceEjectCallback(NTSTATUS Status, __int64 Context)
{
  struct _IO_REMOVE_LOCK *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rax
  __int64 **v6; // rcx
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v9; // [rsp+80h] [rbp+18h] BYREF

  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v7, 0, sizeof(v7));
  if ( Status < 0 )
  {
    v3 = ***(struct _IO_REMOVE_LOCK ****)(Context + 16);
    if ( IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u) >= 0
      && (int)PciCreateHotPlugAction(*(_QWORD *)(Context + 16), Context, 0, 0LL, 0LL, (__int64 *)&v9) >= 0 )
    {
      v4 = v9;
      PciAddCommandToAction((__int64)v9, 2, 2LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(Context + 16) + 24LL), &LockHandle);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 56), &v7);
      v5 = *(_QWORD *)(Context + 16) + 8LL;
      *(_DWORD *)(Context + 8) = 7;
      v6 = *(__int64 ***)(v5 + 8);
      if ( *v6 != (__int64 *)v5 )
        __fastfail(3u);
      v4[1] = (__int64)v6;
      *v4 = v5;
      *v6 = v4;
      *(_QWORD *)(v5 + 8) = v4;
      KeReleaseInStackQueuedSpinLock(&v7);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PciProcessHotPlugQueues(*(_QWORD *)(Context + 16));
      IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
    }
  }
}
