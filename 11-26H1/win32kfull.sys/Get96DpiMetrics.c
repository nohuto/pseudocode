/*
 * XREFs of Get96DpiMetrics
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     EnsureDpiMetricsForDpi
 *     GetDpiMetricsForDpi
 *     GetDPIMETRICSForDpiUnsafe
 *     GetScaledLogFontForDpi
 *     xxxSetNCFonts
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 */

__int64 Get96DpiMetrics()
{
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    return *(_QWORD *)(W32GetUserSessionState() + 21040) + 7736LL;
  }
  else
  {
    return W32GetUserSessionState() + 67232;
  }
}
