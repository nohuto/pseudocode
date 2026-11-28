/*
 * XREFs of IPsecDeleteFwdStateEntry @ 0x1C020432C
 * Callers:
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02042C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0205240 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C02054E0 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C015444C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C0154698 (WfpStopTimer.c)
 *     IPsecDerefFwdState @ 0x1C02043CC (IPsecDerefFwdState.c)
 *     IPsecFwdStateLogClosed @ 0x1C02046E8 (IPsecFwdStateLogClosed.c)
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_1C01C7A40, a1 + 24) )
      IPsecDerefFwdState(a1);
    IPsecFwdStateLogClosed(a1);
    IPsecDerefFwdState(a1);
  }
  if ( !a2 )
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
}
