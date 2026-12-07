/*
 * XREFs of ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiPdoDispatchPnp
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BK@@@QEAAXXZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_FlushPendingCreation@MONITOR_MGR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorDiagInfo@DXGMONITOR@@QEBAJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorNotifyDeviceNodeReady(PERESOURCE *this, unsigned int a2, struct _DEVICE_OBJECT *a3)
{
  __int64 v3; // r13
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  MONITOR_MGR *Blink; // r14
  int MonitorInstance; // eax
  DXGMONITOR *v14; // rbx
  int v15; // edi
  DXGMONITOR *v16; // rdi
  int v17; // esi
  int v18; // ecx
  __int64 v19; // r8
  int v20; // r15d
  DXGMONITOR *v21; // rcx
  DXGMONITOR *v22; // rbx
  void *v23; // [rsp+30h] [rbp-D0h] BYREF
  DXGMONITOR *v24; // [rsp+38h] [rbp-C8h]
  _BYTE v25[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v26; // [rsp+48h] [rbp-B8h] BYREF
  DXGMONITOR *v27; // [rsp+50h] [rbp-B0h] BYREF
  void *v28; // [rsp+58h] [rbp-A8h] BYREF
  DXGMONITOR *v29; // [rsp+60h] [rbp-A0h]
  _OWORD v30[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[24]; // [rsp+88h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+A0h] [rbp-60h] BYREF
  void **v33; // [rsp+B0h] [rbp-50h] BYREF
  char *v34; // [rsp+B8h] [rbp-48h]
  _BYTE v35[96]; // [rsp+C0h] [rbp-40h] BYREF
  int v36; // [rsp+120h] [rbp+20h]
  void *retaddr; // [rsp+178h] [rbp+78h]

  v3 = a2;
  v25[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 8LL, 0LL, (__int64)&v26, (__int64)v25);
  v6 = v26;
  v10 = WdLogNewEntry5_WdTrace(v8, v7, v9);
  *(_QWORD *)(v10 + 24) = v3;
  *(_QWORD *)(v10 + 32) = this;
  WdLogGlobalForLineNumber = 1934;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1943;
  }
  if ( !this[404] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1944;
  }
  Blink = (MONITOR_MGR *)this[404][1].SystemResourcesList.Blink;
  if ( !Blink )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1954;
    if ( v25[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v26);
    }
    return 3221225485LL;
  }
  *(_QWORD *)&ActivityId.Data1 = retaddr;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&ActivityId);
  v23 = retaddr;
  v24 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(Blink, v3, 0, (struct MONITOR_REF_ACCESSOR *)&ActivityId);
  v14 = *(DXGMONITOR **)ActivityId.Data4;
  v15 = MonitorInstance;
  if ( MonitorInstance < 0 )
  {
    if ( *(_QWORD *)ActivityId.Data4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1986;
    }
    if ( v15 != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1987;
    }
  }
  else
  {
    if ( !*(_QWORD *)ActivityId.Data4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1969;
    }
    if ( *((_DWORD *)v14 + 70) == 1 )
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
      v24 = v14;
      v14 = 0LL;
      *(_QWORD *)ActivityId.Data4 = 0LL;
      v23 = *(void **)&ActivityId.Data1;
    }
    else
    {
      MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)&v23, (__int64)v14 + 288);
    }
  }
  if ( !v24 )
  {
    WdLogSingleEntry1(7LL, v3);
    WdLogGlobalForLineNumber = 2065;
LABEL_23:
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&ActivityId);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v25);
    return 3221226021LL;
  }
  v16 = v24;
  if ( *(struct _DEVICE_OBJECT **)(*((_QWORD *)v24 + 25) + 8LL) != a3 )
  {
    WdLogSingleEntry1(7LL, v3);
    WdLogGlobalForLineNumber = 2004;
    goto LABEL_23;
  }
  v33 = &MonitorEventDeferral::`vftable';
  memset(v35, 0, sizeof(v35));
  v36 = 0;
  v34 = (char *)Blink + 8;
  v27 = v24;
  MonitorLockableComponentBase<26>::_AcquireLockExclusive((_ERESOURCE *)((char *)v24 + 40));
  v17 = 2;
  v28 = retaddr;
  v18 = 2;
  do
  {
    v29 = v24;
    --v18;
  }
  while ( v18 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v28);
  v20 = DXGMONITOR::_OnMonitorDeviceNodeReady(v16, (struct DxgMonitor::IMonitorDeferredEventSource *)&v33, v19);
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v16 + 40));
  v27 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v28);
  if ( v27 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v27 + 40));
  }
  MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v33, v6);
  MONITOR_MGR::_FlushPendingCreation(Blink, (const struct MONITOR_REF_ACCESSOR *)&v23, (GUID *)v6);
  if ( v20 >= 0 && v14 )
  {
    MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
      (MONITOR_REF_LOCK_ACCESSOR *)&v27,
      (const struct MONITOR_REF_ACCESSOR *)&ActivityId);
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
      (CONST_MONITOR_REF_LOCK_ACCESSOR *)v31,
      (const struct MONITOR_REF_ACCESSOR *)&v23);
    DXGMONITOR::_CopyMonitorInformation(v27, (const struct MONITOR_REF_ACCESSOR *)&v23);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v31);
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v27);
  }
  v21 = v24;
  v27 = v24;
  v22 = v24;
  memset(v30, 0, sizeof(v30));
  if ( v24 )
  {
    MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)((char *)v24 + 40));
    v21 = v24;
  }
  v28 = retaddr;
  do
  {
    v29 = v21;
    --v17;
  }
  while ( v17 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v28);
  DXGMONITOR::_GetMonitorDiagInfo(v22, (struct _DXGK_DIAG_MONITOR_MGR_EXTRA_INFO *)v30);
  CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v27);
  MONITOR_MGR::_LogMonitorPresentEvent((__int64)Blink, 7, v3, v20, v30);
  v33 = &MonitorEventDeferral::`vftable';
  if ( v36 && v34 )
  {
    MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v33, 0LL);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&ActivityId);
  if ( v25[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v26);
  }
  return (unsigned int)v20;
}
