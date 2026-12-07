/*
 * XREFs of ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 * Callers:
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorNativeFlags@DXGMONITOR@@QEBAJPEAE00@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 */

__int64 __fastcall MonitorGetNativeFlags(struct HDXGMONITOR__ *a1, unsigned __int8 *a2, unsigned __int8 *a3, bool *a4)
{
  unsigned int MonitorNativeFlags; // ebx
  DXGMONITOR *v9[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(v9, (__int64)a1);
  if ( v9[0] )
  {
    MonitorNativeFlags = DXGMONITOR::_GetMonitorNativeFlags(v9[0], a2, a3, a4);
  }
  else
  {
    MonitorNativeFlags = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 2285;
  }
  CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v9);
  return MonitorNativeFlags;
}
