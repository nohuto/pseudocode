/*
 * XREFs of ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DpiPdoAddPdo
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorDiagInfo@DXGMONITOR@@QEBAJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 */

__int64 __fastcall MonitorCreatePhysicalMonitor(
        char *a1,
        __int64 a2,
        struct _DEVICE_OBJECT *a3,
        char a4,
        char a5,
        struct _DXGK_CONNECTION_USB4_INFO *a6,
        bool *a7,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a8)
{
  __int64 v9; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  MONITOR_MGR *v15; // r14
  unsigned int PhysicalMonitor; // esi
  _BYTE v17[8]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h]
  DXGMONITOR *v19[3]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v20[5]; // [rsp+68h] [rbp-21h] BYREF

  v9 = (unsigned int)a2;
  v12 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v12 + 24) = v9;
  *(_QWORD *)(v12 + 32) = a1;
  WdLogGlobalForLineNumber = 606;
  if ( !a1 || !a3 || (_DWORD)v9 == -1 )
  {
    return 3221225485LL;
  }
  if ( a8 )
  {
    *((_DWORD *)a8 + 6) = v9;
    *(_QWORD *)((char *)a8 + 36) = *(_QWORD *)(a1 + 412);
    *((_DWORD *)a8 + 7) = 1;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 631;
  }
  v13 = *((_QWORD *)a1 + 404);
  if ( !v13 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 635;
    return 3221225485LL;
  }
  v15 = *(MONITOR_MGR **)(v13 + 112);
  if ( !v15 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 648;
    return 3221225485LL;
  }
  PhysicalMonitor = MONITOR_MGR::_HandleCreatePhysicalMonitor(v15, v9, a3, a4, a5, a6, (GUID *)a8);
  memset(v20, 0, 32);
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v17, 0LL);
  if ( (int)MONITOR_MGR::_GetMonitorInstance(v15, v9, 1, (struct MONITOR_REF_ACCESSOR *)v17) >= 0 )
  {
    if ( v18 )
    {
      CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
        (CONST_MONITOR_REF_LOCK_ACCESSOR *)v19,
        (const struct MONITOR_REF_ACCESSOR *)v17);
      DXGMONITOR::_GetMonitorDiagInfo(v19[0], (struct _DXGK_DIAG_MONITOR_MGR_EXTRA_INFO *)v20);
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v19);
    }
  }
  MONITOR_MGR::_LogMonitorPresentEvent((__int64)v15, 1, v9, PhysicalMonitor, v20);
  anonymous_namespace_::DetermineIfNeedToChangeActivity(a1, v9, a7);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v17);
  return PhysicalMonitor;
}
