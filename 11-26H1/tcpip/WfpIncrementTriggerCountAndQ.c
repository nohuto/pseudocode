/*
 * XREFs of WfpIncrementTriggerCountAndQ @ 0x140133D4C
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x14017B9B0 (WfpVpnNrptTriggerHandlerThread.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 __fastcall WfpIncrementTriggerCountAndQ(__int64 a1, _DWORD *a2, char a3)
{
  int v5; // ecx
  __int64 v6; // rbx
  __int64 v7; // r8
  struct _LOCK_STATE_EX v9; // [rsp+40h] [rbp+18h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v10 = 0LL;
  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
  v5 = globalTriggerCount++;
  if ( !v5 || (v6 = 0LL, !vpnConnected) )
  {
    v6 = WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v10);
    if ( v6 )
      goto LABEL_10;
    v10[2] = *a2 == 7;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v7);
    else
      WfpPoolFree((void **)&v10);
  }
  a2[8] = globalTriggerCount;
  FwppLogVpnEvent(a2);
LABEL_10:
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  if ( v6 )
    WfpReportError(v6, "WfpIncrementTriggerCountAndQ");
  return v6;
}
