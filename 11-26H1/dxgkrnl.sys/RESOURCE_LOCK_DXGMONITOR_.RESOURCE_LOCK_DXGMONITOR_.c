/*
 * XREFs of ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 * Callers:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_GetUsb4TargetList@MONITOR_MGR@@QEAAJPEAK0@Z
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     ?_ReleaseAllPoFxResources@MONITOR_MGR@@QEAAXXZ
 * Callees:
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BK@@@QEAAXXZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 */

_QWORD *__fastcall RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(_QWORD *a1, __int64 a2, char a3)
{
  _ERESOURCE *v4; // rcx

  *a1 = a2;
  if ( a2 )
  {
    v4 = (_ERESOURCE *)(a2 + 40);
    if ( a3 == 1 )
    {
      MonitorLockableComponentBase<26>::_AcquireLockExclusive(v4);
    }
    else
    {
      MonitorLockableComponentBase<26>::_AcquireLockShare(v4);
    }
  }
  return a1;
}
