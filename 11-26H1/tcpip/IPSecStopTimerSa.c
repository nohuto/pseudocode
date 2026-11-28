/*
 * XREFs of IPSecStopTimerSa @ 0x140274EB4
 * Callers:
 *     IPSecExpireInboundSa @ 0x140268144 (IPSecExpireInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x14026A924 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpStopTimer @ 0x140186CC0 (WfpStopTimer.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

char __fastcall IPSecStopTimerSa(int a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  char v7; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF

  v10 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 496), &LockHandle);
  if ( (a1 & *(_DWORD *)(v10 + 504)) != 0 && !WfpStopTimer(dword_14022FFC0, a4) )
  {
    v7 = 1;
    *(_DWORD *)(v10 + 504) &= ~a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    IPSecDeRefSa(a2, &v10);
  return v7;
}
