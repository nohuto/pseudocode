/*
 * XREFs of IPsecVerifyFwdStateIdleCallback @ 0x140270790
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     IPsecDerefFwdState @ 0x140268C18 (IPsecDerefFwdState.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 */

void __fastcall IPsecVerifyFwdStateIdleCallback(__int64 a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  unsigned int v4; // r10d
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  int v7; // edi
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 200), 0LL);
  TickCount = WfpGetTickCount();
  v6 = (TickCount - v5) / 0x3E8;
  if ( (unsigned int)v6 >= v4 || (*(_DWORD *)(a2 + 288) & 4) != 0 )
  {
    v7 = 1;
  }
  else
  {
    if ( WfpStartTimer(
           (__int64)&IPsecVerifyFwdStateIdleCallback,
           v4 - (unsigned int)v6,
           (_LIST_ENTRY *)a2,
           dword_14022FFC0,
           (PKTIMER)(a2 + 24)) )
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
      return;
    }
    v7 = 0;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
  if ( v7 )
  {
    IPsecDeleteFwdStateEntry(a2, 0);
    IPsecDerefFwdState(a2);
  }
}
