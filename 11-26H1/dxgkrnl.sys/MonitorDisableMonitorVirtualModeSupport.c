/*
 * XREFs of ?MonitorDisableMonitorVirtualModeSupport@@YAJPEAXIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_DisableVirtualModeSupport@DXGMONITOR@@QEAAX_NAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorDisableMonitorVirtualModeSupport(
        __int64 a1,
        unsigned int a2,
        char a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  __int64 v4; // rdi
  DXGMONITOR *v8; // rbx
  unsigned int v9; // ebx
  bool IsVirtualModeSupportDisabled; // al
  DXGMONITOR *v12; // rcx
  int v13; // r9d
  DXGMONITOR *v14[4]; // [rsp+20h] [rbp-79h] BYREF
  void **v15; // [rsp+40h] [rbp-59h] BYREF
  __int64 v16; // [rsp+48h] [rbp-51h]
  _BYTE v17[96]; // [rsp+50h] [rbp-49h] BYREF
  int v18; // [rsp+B0h] [rbp+17h]

  v4 = a2;
  if ( !a1 || a2 == -1 )
  {
    return 3221225485LL;
  }
  v16 = 0LL;
  v15 = &MonitorEventDeferral::`vftable';
  memset(v17, 0, sizeof(v17));
  v18 = 0;
  MONITOR_MGR::AcquireMonitorExclusive(v14, a1, v4, 1);
  v8 = v14[0];
  if ( !v14[0] )
  {
    v9 = -1073741632;
    WdLogSingleEntry1(2LL, -1073741632LL);
    WdLogGlobalForLineNumber = 5469;
LABEL_9:
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v14);
    MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v15);
    return v9;
  }
  v16 = (*((_QWORD *)v14[0] + 21) + 8LL) & -(__int64)(*((_QWORD *)v14[0] + 21) != 0LL);
  if ( *((_DWORD *)v14[0] + 70) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5477;
  }
  if ( (*((_BYTE *)v8 + 176) & 2) != 0 )
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 5484;
    v9 = -1073741790;
    goto LABEL_9;
  }
  IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v8);
  if ( IsVirtualModeSupportDisabled != v13 )
  {
    DXGMONITOR::_DisableVirtualModeSupport(v12, a3 != 0, (struct DxgMonitor::IMonitorDeferredEventSource *)&v15);
  }
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v14);
  MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v15, a4);
  MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v15);
  return 0LL;
}
