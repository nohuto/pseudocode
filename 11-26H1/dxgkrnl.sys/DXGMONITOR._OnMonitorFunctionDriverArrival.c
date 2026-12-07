/*
 * XREFs of ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 * Callees:
 *     ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEAK@Z
 *     ??$WriteData@K@MonitorDataStore@DxgMonitor@@AEAAXPEAXPEBGK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?IsOemPanelDriverPresent@MonitorPnpState@DxgMonitor@@QEBA_NXZ
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     DxgkNotifyMonitorChange
 */

__int64 __fastcall DXGMONITOR::_OnMonitorFunctionDriverArrival(
        DXGMONITOR *this,
        PCUNICODE_STRING SourceString,
        struct DxgMonitor::IMonitorDeferredEventSource *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  _ERESOURCE *v7; // rcx
  __int64 v8; // rdx
  _DEVICE_OBJECT *v9; // r8
  bool IsOemPanelDriverPresent; // al
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v11; // r8
  char v12; // dl
  __int64 v13; // rax
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, _QWORD, void **); // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  void *v22; // [rsp+60h] [rbp+30h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v23; // [rsp+78h] [rbp+48h] BYREF

  v23 = a4;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, SourceString, a3) + 24) = this;
  WdLogGlobalForLineNumber = 1385;
  if ( (*((_BYTE *)this + 176) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1394;
  }
  if ( !*((_QWORD *)this + 25) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1395;
  }
  if ( *((_DWORD *)this + 70) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1396;
  }
  v7 = (_ERESOURCE *)*((_QWORD *)this + 27);
  LOBYTE(v22) = 0;
  DxgMonitor::MonitorDescriptorState::OnDeviceNodeReady(v7, (bool *)&v22);
  if ( (_BYTE)v22 )
  {
    DXGMONITOR::OnDescriptorUpdated(this, a3);
  }
  DxgMonitor::MonitorModes::RetrieveMonitorFrequencyRangeFromRegistry(*((PERESOURCE *)this + 29), v8);
  DXGMONITOR::_RetrieveMonitorConfigurationFromDriverInf(this);
  DxgMonitor::MonitorPnpState::RegisterPnPTargetDeviceNotification(
    *((DxgMonitor::MonitorPnpState **)this + 25),
    SourceString,
    v9);
  IsOemPanelDriverPresent = DxgMonitor::MonitorPnpState::IsOemPanelDriverPresent(*((DxgMonitor::MonitorPnpState **)this
                                                                                 + 25));
  v11 = v23;
  v12 = (16 * IsOemPanelDriverPresent) | *((_BYTE *)this + 177) & 0xEF;
  v13 = *((_QWORD *)this + 21);
  *((_BYTE *)this + 177) = v12;
  DXGMONITOR::TriggerMonitorTelemetry((__int64)this + 16, *(_BYTE *)(v13 + 21) == 0, (const GUID *)v11);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 80LL))(*((_QWORD *)this + 21)) )
  {
    v14 = *((_DWORD *)this + 116);
    v15 = *((_QWORD *)this + 26);
    LODWORD(v22) = v14;
    if ( DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v15, 1LL, L"PreferredScaleFactor", &v22) )
    {
      v14 = (int)v22;
    }
    if ( v14 && *((_DWORD *)this + 116) != v14 )
    {
      v16 = *((_QWORD *)this + 26);
      *((_DWORD *)this + 116) = v14;
      v22 = 0LL;
      v17 = *(_QWORD *)(v16 + 16);
      v18 = *(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v17 + 8LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &v22,
        0LL);
      if ( v18(v17, 0LL, &v22) >= 0 )
      {
        DxgMonitor::MonitorDataStore::WriteData<unsigned long>(v19, v22, L"PreferredScaleFactor", v14);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v22);
      (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64, _QWORD, _DWORD))a3)(
        a3,
        *((unsigned int *)this + 45),
        9LL,
        *((unsigned int *)this + 116),
        *((_DWORD *)this + 70));
    }
  }
  LOBYTE(v20) = DxgMonitor::MonitorUsageState::_EvaluateUsageState(
                  *((DxgMonitor::MonitorUsageState **)this + 30),
                  *(const struct DxgMonitor::IMonitorDescriptor **)(*((_QWORD *)this + 27) + 160LL));
  DXGMONITOR::OnUsageUpdated(this, a3, v20);
  DxgMonitor::MonitorColorState::OnFunctionDriverArrival(*((DxgMonitor::MonitorColorState **)this + 28), v23);
  DxgkNotifyMonitorChange((__int128 *)v23);
  if ( v23 )
  {
    DisplayScenarioContextHolding((__int64)&v23);
  }
  (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64, __int64, _DWORD))a3)(
    a3,
    *((unsigned int *)this + 45),
    12LL,
    1LL,
    *((_DWORD *)this + 70));
  return 0LL;
}
