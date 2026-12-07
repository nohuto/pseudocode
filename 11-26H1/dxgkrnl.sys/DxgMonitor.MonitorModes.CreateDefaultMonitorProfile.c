/*
 * XREFs of ?CreateDefaultMonitorProfile@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 *     ?_CreateDefaultMonitorProfileForWDDMv1_0@MonitorModes@DxgMonitor@@AEAAJXZ
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 */

__int64 __fastcall DxgMonitor::MonitorModes::CreateDefaultMonitorProfile(_ERESOURCE *this)
{
  unsigned int DefaultMonitorProfileForWDDMv1_0; // ebx
  _ERESOURCE *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  if ( this )
  {
    MonitorResourceLock::AcquireExclusive(this);
  }
  DefaultMonitorProfileForWDDMv1_0 = DxgMonitor::MonitorModes::_CreateDefaultMonitorProfileForWDDMv1_0((DxgMonitor::MonitorModes *)this);
  RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v4);
  return DefaultMonitorProfileForWDDMv1_0;
}
