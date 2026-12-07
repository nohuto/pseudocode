/*
 * XREFs of WfpIncrementTriggerCountAndQ
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpVpnNrptTriggerHandlerThread
 * Callees:
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 */

__int64 __fastcall WfpIncrementTriggerCountAndQ(__int64 a1, _DWORD *a2, char a3)
{
  int v5; // ecx
  __int64 v6; // rbx
  __int64 v7; // r8
  _LOCK_STATE_EX v9; // [rsp+40h] [rbp+18h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v10 = 0LL;
  if ( !a3 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
  }
  v5 = globalTriggerCount++;
  if ( !v5 || (v6 = 0LL, !vpnConnected) )
  {
    v6 = WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v10);
    if ( v6 )
    {
      goto LABEL_10;
    }
    v10[2] = *a2 == 7;
    if ( RoReferenceEx(&workItemRef) )
    {
      NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v7);
    }
    else
    {
      WfpPoolFree((void **)&v10);
    }
  }
  a2[8] = globalTriggerCount;
  FwppLogVpnEvent((__int64)a2);
LABEL_10:
  if ( !a3 )
  {
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  }
  if ( v6 )
  {
    WfpReportError(v6, "WfpIncrementTriggerCountAndQ");
  }
  return v6;
}
