/*
 * XREFs of ?MonitorSetDefaultAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?ClearColorProfile@MonitorColorState@DxgMonitor@@QEAAJXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorSetDefaultAdvancedColorParams(struct HDXGMONITOR__ *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(&v4, (__int64)a1);
  v2 = v4;
  if ( v4 )
  {
    v3 = DxgMonitor::MonitorColorState::ClearColorProfile(*(DxgMonitor::MonitorColorState **)(v4 + 224));
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v2 + 40));
    v4 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v5);
    if ( v4 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v4 + 40));
    }
    return v3;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4236;
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v4);
    return 3221226021LL;
  }
}
