/*
 * XREFs of VidSchiDeInitGlobals
 * Callers:
 *     DriverUnload
 * Callees:
 *     <none>
 */

void VidSchiDeInitGlobals()
{
  if ( PerfCounterSetEngineRegistered )
  {
    PcwUnregister(GpuPerformanceCounterSetEngine);
  }
}
