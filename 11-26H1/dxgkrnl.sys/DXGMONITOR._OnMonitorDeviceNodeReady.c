/*
 * XREFs of ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 * Callers:
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 *     ?OnDeviceNodeReady@MonitorUsb4State@DxgMonitor@@QEAAXAEAVMonitorPnpState@2@@Z
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?UpdatePnPDeviceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 */

__int64 __fastcall DXGMONITOR::_OnMonitorDeviceNodeReady(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2,
        __int64 a3)
{
  __int64 v5; // rax
  DxgMonitor::MonitorPnpState *v6; // rcx
  _ERESOURCE *v7; // rcx
  __int64 v8; // rdx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  v5 = *((_QWORD *)this + 25);
  WdLogGlobalForLineNumber = 1561;
  if ( !*(_BYTE *)(v5 + 16) )
  {
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1580;
    }
    if ( !*(_QWORD *)(*((_QWORD *)this + 25) + 8LL) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1581;
    }
    if ( *((_DWORD *)this + 70) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1582;
    }
    v6 = (DxgMonitor::MonitorPnpState *)*((_QWORD *)this + 25);
    *((_BYTE *)v6 + 16) = 1;
    DxgMonitor::MonitorPnpState::UpdatePnPDeviceProperties(v6);
    DxgMonitor::MonitorUsb4State::OnDeviceNodeReady(
      *((DxgMonitor::MonitorUsb4State **)this + 33),
      *((PDEVICE_OBJECT **)this + 25));
    v7 = (_ERESOURCE *)*((_QWORD *)this + 27);
    v10 = 0;
    DxgMonitor::MonitorDescriptorState::OnDeviceNodeReady(v7, &v10);
    if ( v10 )
    {
      DXGMONITOR::OnDescriptorUpdated(this, a2);
    }
    DxgMonitor::MonitorModes::RetrieveMonitorFrequencyRangeFromRegistry(*((PERESOURCE *)this + 29), v8);
    DXGMONITOR::_RetrieveMonitorConfigurationFromDriverInf(this);
  }
  return 0LL;
}
