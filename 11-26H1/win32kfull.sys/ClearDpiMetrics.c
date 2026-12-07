/*
 * XREFs of ClearDpiMetrics
 * Callers:
 *     ?ClearKMDpiMetricsCacheNodeDPIMETRICS@@YAXPEAUtagDpiKMMetricsCacheNode@@@Z
 *     DestroyDpiMetricsCache
 *     EnsureArbitraryDpiMetricsForDpi
 *     InvalidateSecondaryDpiMetrics
 * Callees:
 *     DeleteMetricsFont
 *     memset_0
 */

void *__fastcall ClearDpiMetrics(struct HLFONT__ **a1)
{
  DeleteMetricsFont(a1[1]);
  DeleteMetricsFont(a1[7]);
  DeleteMetricsFont(a1[8]);
  DeleteMetricsFont(a1[9]);
  DeleteMetricsFont(a1[5]);
  return memset_0(a1, 0, 0x50uLL);
}
