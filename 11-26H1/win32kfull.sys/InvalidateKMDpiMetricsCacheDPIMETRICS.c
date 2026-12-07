/*
 * XREFs of InvalidateKMDpiMetricsCacheDPIMETRICS
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     DestroyDpiMetricsCache
 *     xxxSetNCFonts
 * Callees:
 *     ?ClearKMDpiMetricsCacheNodeDPIMETRICS@@YAXPEAUtagDpiKMMetricsCacheNode@@@Z
 */

void __fastcall InvalidateKMDpiMetricsCacheDPIMETRICS(int a1, int a2, __int64 a3)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 67392); i; i = *(_QWORD *)(i + 8) )
  {
    ClearKMDpiMetricsCacheNodeDPIMETRICS((struct HLFONT__ **)i);
  }
}
