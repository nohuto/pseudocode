/*
 * XREFs of ??0?$RESOURCE_LOCK@VMonitorDescriptorState@DxgMonitor@@@@QEAA@PEAVMonitorDescriptorState@DxgMonitor@@_N@Z
 * Callers:
 *     ?GetMonitorDescriptor@DXGK_MONITOR_INTERFACE_V3_IMPL@@KAJQEAXIPEAU_DXGK_MONITOR_DESCRIPTOR@@@Z
 *     ?GetNumFrequencyRanges@DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@QEA_K@Z
 *     ?GetNumModes@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@QEA_K@Z
 * Callees:
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?AcquireShared@MonitorResourceLock@@QEAAXXZ
 */

_ERESOURCE **__fastcall RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>::RESOURCE_LOCK<DxgMonitor::MonitorDescriptorState>(
        _ERESOURCE **a1,
        _ERESOURCE *a2,
        char a3)
{
  *a1 = a2;
  if ( a2 )
  {
    if ( a3 == 1 )
    {
      MonitorResourceLock::AcquireExclusive(a2);
    }
    else
    {
      MonitorResourceLock::AcquireShared(a2);
    }
  }
  return a1;
}
