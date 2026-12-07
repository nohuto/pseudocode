/*
 * XREFs of ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 * Callers:
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkAdjustFullscreenGamma
 *     DxgkSetGammaRamp
 * Callees:
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorNotifyDXGIGammaRampChange(DXGADAPTER *a1, unsigned int a2)
{
  __int64 v2; // rdi
  MONITOR_MGR *v4; // rsi
  int MonitorInstance; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( !a1 || a2 == -1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3144;
  }
  if ( !*((_QWORD *)a1 + 404) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3145;
  }
  v4 = *(MONITOR_MGR **)(*((_QWORD *)a1 + 404) + 112LL);
  if ( !v4 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 3155;
    return 3221225485LL;
  }
  v7 = retaddr;
  v8 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v7);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v4, v2, 1, (struct MONITOR_REF_ACCESSOR *)&v7);
  if ( MonitorInstance >= 0 )
  {
    DxgMonitor::MonitorGammaState::OnDxgiGammaRampChange(*(DxgMonitor::MonitorGammaState **)(v8 + 248));
  }
  else
  {
    WdLogSingleEntry2(7LL, v2, (__int64)v4);
    WdLogGlobalForLineNumber = 3173;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v7);
  return (unsigned int)MonitorInstance;
}
