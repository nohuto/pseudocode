/*
 * XREFs of IPsecDeleteFwdStateEntry
 * Callers:
 *     IPsecDeleteAllFwdStateEntries
 *     IPsecUpdateFwdStateForAllowedPkt
 *     IPsecVerifyFwdStateIdleCallback
 * Callees:
 *     IPsecDerefFwdState
 *     IPsecFwdStateLogClosed
 *     WfpAcquireFastWriteLock
 *     WfpHashtableRemove
 *     WfpReleaseFastWriteLock
 *     WfpRestructureHashtable
 *     WfpStopTimer
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  if ( !a2 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
  }
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_14022FFC0, a1 + 24) )
    {
      IPsecDerefFwdState(a1);
    }
    IPsecFwdStateLogClosed(a1);
    IPsecDerefFwdState(a1);
  }
  if ( !a2 )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
  }
}
