/*
 * XREFs of AllocateWorkerIfNeeded @ 0x140006D6C
 * Callers:
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     CallbackFdoDeviceSetD0 @ 0x140006CC0 (CallbackFdoDeviceSetD0.c)
 *     ResumeIdleTimer @ 0x140008980 (ResumeIdleTimer.c)
 * Callees:
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall AllocateWorkerIfNeeded(__int64 a1, void (__fastcall *a2)(__int64, _QWORD))
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( KeGetCurrentIrql() )
    return (unsigned int)AllocateWorker(a1, (__int64)a2, 0LL);
  else
    a2(a1, 0LL);
  return v4;
}
