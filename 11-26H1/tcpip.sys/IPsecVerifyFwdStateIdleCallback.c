/*
 * XREFs of IPsecVerifyFwdStateIdleCallback
 * Callers:
 *     <none>
 * Callees:
 *     IPsecDeleteFwdStateEntry
 *     IPsecDerefFwdState
 *     WfpAcquireFastReadLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 *     WfpStartTimer
 */

void __fastcall IPsecVerifyFwdStateIdleCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 TickCount; // rax
  unsigned int v6; // r10d
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  int v9; // edi
  _LOCK_STATE_EX v10; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v10);
  TickCount = WfpGetTickCount(v4, v3, _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 200), 0LL));
  v8 = (TickCount - v7) / 0x3E8uLL;
  if ( (unsigned int)v8 >= v6 || (*(_DWORD *)(a2 + 288) & 4) != 0 )
  {
    v9 = 1;
  }
  else
  {
    if ( WfpStartTimer(
           (__int64)&IPsecVerifyFwdStateIdleCallback,
           v6 - (unsigned int)v8,
           (_LIST_ENTRY *)a2,
           dword_14022FFC0,
           (PKTIMER)(a2 + 24)) )
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v10);
      return;
    }
    v9 = 0;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v10);
  if ( v9 )
  {
    IPsecDeleteFwdStateEntry(a2, 0);
    IPsecDerefFwdState(a2);
  }
}
