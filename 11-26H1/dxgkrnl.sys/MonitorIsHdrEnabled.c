/*
 * XREFs of ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DmmNeedDisplayModeResetDueToHdrPowerPolicy@@YA_NPEAVDXGADAPTER@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsHdrEnabled(struct HDXGMONITOR__ *a1, bool *a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5850;
    return v5;
  }
  MONITOR_MGR::AcquireMonitorShared(&v6, (__int64)a1);
  v3 = v6;
  if ( !v6 )
  {
    v5 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 5853;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v6);
    return v5;
  }
  *a2 = *(_BYTE *)(*(_QWORD *)(v6 + 224) + 456LL);
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v3 + 40));
  v6 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v7);
  if ( v6 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v6 + 40));
  }
  return 0LL;
}
