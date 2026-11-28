/*
 * XREFs of IPSecStopTimerSa @ 0x1C01FEE1C
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C01FDACC (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C01FDBE4 (IPSecDeleteOutboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C01FE054 (IPSecExpireInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C01FEBE0 (IPSecStartLifeTimeTimerSa.c)
 * Callees:
 *     WfpStopTimer @ 0x1C0154698 (WfpStopTimer.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 */

char __fastcall IPSecStopTimerSa(int a1, unsigned int a2, KSPIN_LOCK **a3, __int64 a4)
{
  char v7; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = *a3;
  v7 = 0;
  KeAcquireInStackQueuedSpinLock(v10 + 57, &LockHandle);
  if ( (a1 & (_DWORD)v10[58]) != 0 && !WfpStopTimer(dword_1C01C7A40, a4) )
  {
    v7 = 1;
    *((_DWORD *)v10 + 116) &= ~a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    IPSecDeRefSa(a2, (volatile signed __int32 **)&v10);
  return v7;
}
