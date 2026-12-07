/*
 * XREFs of ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkHandleForceProjectionMonitor
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetMonitorType(struct HDXGMONITOR__ *a1, enum _DMM_VIDPN_MONITOR_TYPE *a2, __int64 a3)
{
  void *v6; // [rsp+20h] [rbp-18h] BYREF
  struct HDXGMONITOR__ *v7; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = a1;
  WdLogGlobalForLineNumber = 2646;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6 = retaddr;
  v7 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v6);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v6);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v6);
  v7 = a1;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v6);
  *(_DWORD *)a2 = *((_DWORD *)a1 + 70);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v6);
  return 0LL;
}
