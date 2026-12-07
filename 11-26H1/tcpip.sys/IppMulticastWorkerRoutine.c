/*
 * XREFs of IppMulticastWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppProcessMulticastDiscoveryTimeoutEvents
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, __int64 Context)
{
  unsigned __int64 v3; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 376), &LockHandle);
  while ( *(_DWORD *)(Context + 384) )
  {
    ;
  }
  *(_BYTE *)(Context + 394) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, *(_QWORD *)(Context + 720), v3, 1);
  IppProcessMulticastDiscoveryTimeoutEvents(Context, *(_QWORD *)(Context + 728), v3, 1);
  IppProcessMulticastDiscoveryTimeoutEvents(Context, *(_QWORD *)(Context + 736), v3, 1);
  IppDereferenceInterface((PVOID)Context);
}
