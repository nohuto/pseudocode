/*
 * XREFs of HvcallpNoHypervisorPresent
 * Callers:
 *     HvcallInitiateHypercall
 *     HvcallpExtendedFastHypercall
 *     HvlUpdatePerformanceStateCountersForLp
 *     HvpViewMapFreeView
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     KiLoadDirectoryTableBase
 * Callees:
 *     <none>
 */

__int64 HvcallpNoHypervisorPresent()
{
  return 4096LL;
}
