/*
 * XREFs of ?Release@?$RESOURCE_LOCK@VDXGMONITOR@@@@IEAAXXZ
 * Callers:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 */

void __fastcall RESOURCE_LOCK<DXGMONITOR>::Release(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v2 + 40));
    *a1 = 0LL;
  }
}
