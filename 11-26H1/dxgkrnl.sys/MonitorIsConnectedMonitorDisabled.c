/*
 * XREFs of ?MonitorIsConnectedMonitorDisabled@@YAJPEAUHDXGMONITOR__@@PEAE@Z
 * Callers:
 *     ?IsConnectedMonitorDisabled@DMMVIDEOPRESENTTARGET@@QEBAJAEAE@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 */

__int64 __fastcall MonitorIsConnectedMonitorDisabled(struct HDXGMONITOR__ *a1, unsigned __int8 *a2)
{
  DXGMONITOR *v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
  MONITOR_MGR::AcquireMonitorShared(v4, (__int64)a1);
  if ( v4[0] )
  {
    *a2 = DXGMONITOR::_IsMonitorDisabled(v4[0]);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v4);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3743;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v4);
    return 3221226021LL;
  }
}
