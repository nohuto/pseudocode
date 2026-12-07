/*
 * XREFs of ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorAndDriverWCGCapable(
        struct HDXGMONITOR__ *a1,
        bool *a2,
        enum MonitorAndLinkWCGIncapableReason *a3)
{
  int v6; // eax
  int v7; // eax
  DxgMonitor::MonitorColorState *v8; // rcx
  void *v10; // [rsp+20h] [rbp-30h] BYREF
  struct HDXGMONITOR__ *v11; // [rsp+28h] [rbp-28h]
  struct HDXGMONITOR__ *v12; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  if ( !a1 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  v10 = retaddr;
  v11 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v10);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v10);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v10);
  v11 = a1;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v10);
  v12 = a1;
  MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)((char *)a1 + 40));
  v13[0] = retaddr;
  v6 = 2;
  do
  {
    v13[1] = a1;
    --v6;
  }
  while ( v6 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v13);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v10);
  if ( (*((_BYTE *)a1 + 177) & 2) != 0 )
  {
    v7 = *((_DWORD *)a1 + 85);
    v8 = (DxgMonitor::MonitorColorState *)*((_QWORD *)a1 + 28);
    v10 = *(void **)((char *)a1 + 332);
    LODWORD(v11) = v7;
    DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(v8, (const struct _DXGK_MONITORLINKINFO *)&v10, a2, a3);
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)a1 + 40));
    v12 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v13);
    if ( v12 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v12 + 40));
    }
  }
  else
  {
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v12);
  }
  return 0LL;
}
