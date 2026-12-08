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

void __fastcall InvalidateKMDpiMetricsCacheDPIMETRICS(__int64 a1, __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 67392); i; i = *(_QWORD *)(i + 8) )
  {
    ClearKMDpiMetricsCacheNodeDPIMETRICS((struct HLFONT__ **)i);
  }
}
