/*
 * XREFs of GetSessionDpiMetrics
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     GetDpiMetricsForDpi
 *     GetDPIMETRICSForDpiUnsafe
 *     xxxSetNCFonts
 *     xxxSetWindowNCMetrics
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 */

__int64 GetSessionDpiMetrics()
{
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    return *(_QWORD *)(W32GetUserSessionState() + 21040) + 7656LL;
  }
  else
  {
    return W32GetUserSessionState() + 67312;
  }
}
