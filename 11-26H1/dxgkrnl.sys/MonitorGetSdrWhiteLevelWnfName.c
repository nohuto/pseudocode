/*
 * XREFs of ?MonitorGetSdrWhiteLevelWnfName@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetOrCreateSdrWhiteLevelWnfName@MonitorColorState@DxgMonitor@@QEAAJPEAU_WNF_STATE_NAME@@@Z
 */

__int64 __fastcall MonitorGetSdrWhiteLevelWnfName(struct HDXGMONITOR__ *a1, struct _WNF_STATE_NAME *a2)
{
  unsigned int v3; // ebx
  DxgMonitor::MonitorColorState *v4; // rcx
  int v5; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _WNF_STATE_NAME v8; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v7, (__int64)a1);
  if ( !v7[0] )
  {
    v3 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4108;
LABEL_7:
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
    return v3;
  }
  v4 = *(DxgMonitor::MonitorColorState **)(v7[0] + 224LL);
  v8 = 0LL;
  v5 = DxgMonitor::MonitorColorState::GetOrCreateSdrWhiteLevelWnfName(v4, &v8);
  if ( v5 < 0 )
  {
    v3 = v5;
    goto LABEL_7;
  }
  *a2 = v8;
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
  return 0LL;
}
