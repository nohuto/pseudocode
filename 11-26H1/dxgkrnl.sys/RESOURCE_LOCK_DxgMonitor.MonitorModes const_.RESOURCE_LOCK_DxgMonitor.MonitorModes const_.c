/*
 * XREFs of ??0?$RESOURCE_LOCK@$$CBVMonitorModes@DxgMonitor@@@@QEAA@PEBVMonitorModes@DxgMonitor@@@Z
 * Callers:
 *     ?GetFrequencyRangeSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 * Callees:
 *     ?AcquireShared@MonitorResourceLock@@QEAAXXZ
 */

_ERESOURCE **__fastcall RESOURCE_LOCK<DxgMonitor::MonitorModes const>::RESOURCE_LOCK<DxgMonitor::MonitorModes const>(
        _ERESOURCE **a1,
        _ERESOURCE *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    MonitorResourceLock::AcquireShared(a2);
  }
  return a1;
}
