/*
 * XREFs of IPSecStartTimerSa @ 0x14026AA90
 * Callers:
 *     IPSecReapSa @ 0x14026A7E0 (IPSecReapSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x14026A8C4 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x14026A924 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x14026AA28 (IPSecStartReaperTimerInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecStartTimerSa(int a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, PKTIMER Timer)
{
  int v10; // esi
  int v11; // edi
  __int64 v12; // rcx
  _LIST_ENTRY *v13; // rdx
  __int64 started; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0;
  v11 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a5 + 496), &LockHandle);
  v13 = (_LIST_ENTRY *)a5;
  if ( (a1 & *(_DWORD *)(a5 + 504)) == 0 )
  {
    IPSecRefSa(v12, a5);
    v13 = (_LIST_ENTRY *)a5;
    v10 = 1;
  }
  started = WfpStartTimer(a3, a4, v13, dword_14022FFC0, Timer);
  if ( !started )
  {
    v11 = 1;
    *(_DWORD *)(a5 + 504) |= a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( started )
  {
    if ( v10 && !v11 )
      IPSecDeRefSa(a2, &a5);
    WfpReportErrorIPSec(started, (int)"IPSecStartTimerSa", 3576);
  }
  return started;
}
