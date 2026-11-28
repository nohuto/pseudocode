/*
 * XREFs of WfpVpnHandleCalloutNotify @ 0x14017B284
 * Callers:
 *     WfpVpnCalloutNotifyV4 @ 0x14017AF90 (WfpVpnCalloutNotifyV4.c)
 *     WfpVpnCalloutNotifyV6 @ 0x14017AFC0 (WfpVpnCalloutNotifyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpVpnHandleCalloutNotify(int a1, _BYTE *a2, _QWORD *a3)
{
  struct _LOCK_STATE_EX v7; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
  if ( a1 )
  {
    *a2 = 0;
    *a3 = 0LL;
  }
  else
  {
    *a2 = 1;
    *a3 = MEMORY[0xFFFFF78000000008];
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  return 0LL;
}
