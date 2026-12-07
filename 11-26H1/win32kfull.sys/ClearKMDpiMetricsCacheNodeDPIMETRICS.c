/*
 * XREFs of ?ClearKMDpiMetricsCacheNodeDPIMETRICS@@YAXPEAUtagDpiKMMetricsCacheNode@@@Z
 * Callers:
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 * Callees:
 *     ClearDpiMetrics
 */

void __fastcall ClearKMDpiMetricsCacheNodeDPIMETRICS(struct HLFONT__ **a1)
{
  ClearDpiMetrics(a1 + 2);
  *((_WORD *)a1 + 1) = 1;
}
