/*
 * XREFs of ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkGetMonitorInternalInfo
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorAndLinkHDRCapable(
        struct HDXGMONITOR__ *a1,
        union MONITOR_AND_LINK_HDR_CAPS *a2,
        enum MonitorAndLinkHDRIncapableReason *a3)
{
  __int64 v5; // rbx
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v6; // eax
  DxgMonitor::MonitorColorState *v7; // rcx
  unsigned int v9; // ebx
  struct _DXGK_MONITORLINKINFO v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)a2 = 0;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  MONITOR_MGR::AcquireMonitorShared(&v11, (__int64)a1);
  v5 = v11;
  if ( !v11 )
  {
    v9 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3778;
LABEL_11:
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v11);
    return v9;
  }
  if ( (*(_BYTE *)(v11 + 177) & 2) == 0 )
  {
    v9 = 0;
    goto LABEL_11;
  }
  v6.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v11 + 340);
  v7 = *(DxgMonitor::MonitorColorState **)(v11 + 224);
  *(_QWORD *)&v10.UsageHints.0 = *(_QWORD *)(v11 + 332);
  v10.DitheringSupport = v6;
  DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(v7, &v10, a2, a3);
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
  v11 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v12);
  if ( v11 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v11 + 40));
  }
  return 0LL;
}
