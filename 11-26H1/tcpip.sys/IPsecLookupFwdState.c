/*
 * XREFs of IPsecLookupFwdState
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     IPsecGetFwdStateEntry
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IPsecLookupFwdState(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *FwdStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v3 = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  return v3;
}
