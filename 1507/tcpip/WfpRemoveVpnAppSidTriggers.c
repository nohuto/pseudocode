/*
 * XREFs of WfpRemoveVpnAppSidTriggers @ 0x1C014A9E8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyAppSidTable @ 0x1C014A30C (WfpDestroyAppSidTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C014C8E4 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnAppSidTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  WfpAcquireFastWriteLock(&appSidTableLock, &v3);
  v1 = appSidTable;
  numAppSidTableEntries = 0;
  appSidTable = 0LL;
  WfpReleaseFastWriteLock(&appSidTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyAppSidTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
