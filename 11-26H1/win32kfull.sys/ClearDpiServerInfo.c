/*
 * XREFs of ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 * Callers:
 *     DestroyDpiMetricsCache
 *     EnsureArbitraryDpiServerInfoForDpi
 *     InvalidateSecondaryDpiServerInfos
 *     UpdateDpiMetricsCacheDPISERVERINFO
 * Callees:
 *     DeleteMetricsFont
 *     memset_0
 */

void __fastcall ClearDpiServerInfo(struct HLFONT__ **a1)
{
  DeleteMetricsFont(a1[1]);
  DeleteMetricsFont(a1[3]);
  memset_0(a1, 0, 0x68uLL);
}
