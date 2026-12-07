/*
 * XREFs of IPSecTimerHandlerDeRefSa
 * Callers:
 *     IPSecInboundSaExpired
 *     IPSecOptionalProcessSaIdle
 *     IPSecSaHardLifetimeTimerFired
 * Callees:
 *     IPSecDeRefSa
 */

__int64 __fastcall IPSecTimerHandlerDeRefSa(int a1, unsigned int a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 62, &LockHandle);
  *((_DWORD *)v3 + 126) &= ~a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IPSecDeRefSa(a2, a3);
}
