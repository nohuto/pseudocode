/*
 * XREFs of IppMulticastWorkerRoutine @ 0x14001B980
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 47, &LockHandle);
  while ( *((_DWORD *)Context + 96) )
    ;
  *((_BYTE *)Context + 394) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v3) = 1;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[90], (unsigned int)v4, v3);
  LOBYTE(v5) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[91], (unsigned int)v4, v5);
  LOBYTE(v6) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[92], (unsigned int)v4, v6);
  IppDereferenceInterface(Context);
}
