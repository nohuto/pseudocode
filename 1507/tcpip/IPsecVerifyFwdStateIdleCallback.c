/*
 * XREFs of IPsecVerifyFwdStateIdleCallback @ 0x1C02054E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C00B311C (WfpGetTickCount.c)
 *     WfpStartTimer @ 0x1C0154540 (WfpStartTimer.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020432C (IPsecDeleteFwdStateEntry.c)
 *     IPsecDerefFwdState @ 0x1C02043CC (IPsecDerefFwdState.c)
 */

void __fastcall IPsecVerifyFwdStateIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 TickCount; // rax
  unsigned int v5; // r10d
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 200), 0LL);
  TickCount = WfpGetTickCount();
  v7 = (TickCount - v6) / 0x3E8;
  if ( (unsigned int)v7 >= v5 || (*(_DWORD *)(a2 + 288) & 4) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IPsecVerifyFwdStateIdleCallback,
              v5 - (unsigned int)v7,
              (_LIST_ENTRY *)a2,
              dword_1C01C7A40,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
    return;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
  if ( v3 )
  {
    IPsecDeleteFwdStateEntry(a2, 0);
    IPsecDerefFwdState(a2);
  }
}
