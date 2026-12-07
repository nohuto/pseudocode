/*
 * XREFs of NtShutdownWorkerFactory
 * Callers:
 *     DifNtShutdownWorkerFactoryWrapper
 * Callees:
 *     ExpShutdownWorkerFactory
 *     ExSystemExceptionFilter
 *     ExWaitForRundownProtectionRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 */

NTSTATUS NtShutdownWorkerFactory(HANDLE WorkerFactoryHandle, volatile LONG *PendingWorkerCount)
{
  KPROCESSOR_MODE PreviousMode; // bl
  int v5; // esi
  char *v6; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF
  char *v10; // [rsp+88h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(PendingWorkerCount, 4uLL, 4u);
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(WorkerFactoryHandle, 0x20u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
  if ( v5 >= 0 )
  {
    v6 = (char *)Object;
    ExpShutdownWorkerFactory((ULONG_PTR)Object);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v6 + 13);
    v10 = v6 + 392;
    _InterlockedAdd(PendingWorkerCount, *((_DWORD *)v6 + 98));
    KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)v6 + 2), &LockHandle);
    *((_DWORD *)v6 + 98) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  return v5;
}
