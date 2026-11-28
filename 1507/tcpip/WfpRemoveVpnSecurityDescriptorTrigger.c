/*
 * XREFs of WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AAF8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C014A55C (WfpFreeSecurityDescriptorEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C014C8E4 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnSecurityDescriptorTrigger(_QWORD *a1)
{
  _QWORD *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  WfpAcquireFastWriteLock(&Lock, &v3);
  v1 = (_QWORD *)qword_1C01CA1A8;
  qword_1C01CA1A8 = 0LL;
  WfpReleaseFastWriteLock(&Lock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpFreeSecurityDescriptorEntry(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
