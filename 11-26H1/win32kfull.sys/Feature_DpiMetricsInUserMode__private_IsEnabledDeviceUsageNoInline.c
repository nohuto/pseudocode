/*
 * XREFs of Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     CleanupOEMBitmaps
 *     CreateGlobalDpiBitmapStrip
 *     DestroyDpiMetricsCache
 *     Get96DpiMetrics
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GetOemBitmapInfoForDpi
 *     GetScaledLogFontForDpi
 *     GetSessionDpiMetrics
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     PrepareHDCBITSBitmap
 *     xxxSetNCFonts
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledFallback
 */

__int64 Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DpiMetricsInUserMode__private_featureState & 0x10) != 0 )
  {
    return Feature_DpiMetricsInUserMode__private_featureState & 1;
  }
  else
  {
    return Feature_DpiMetricsInUserMode__private_IsEnabledFallback(
             (unsigned int)Feature_DpiMetricsInUserMode__private_featureState,
             3);
  }
}
