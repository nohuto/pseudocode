/*
 * XREFs of IPSecTimerHandlerDeRefSa @ 0x140274D0C
 * Callers:
 *     IPSecOptionalProcessSaIdle @ 0x14026A6FC (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x14026A890 (IPSecSaHardLifetimeTimerFired.c)
 *     IPSecInboundSaExpired @ 0x140274C70 (IPSecInboundSaExpired.c)
 * Callees:
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecTimerHandlerDeRefSa(int a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 496), &LockHandle);
  *(_DWORD *)(v3 + 504) &= ~a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IPSecDeRefSa(a2, a3);
}
