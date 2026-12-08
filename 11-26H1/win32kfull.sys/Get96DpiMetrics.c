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
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    return *(_QWORD *)(W32GetUserSessionState(v1, v0) + 21040) + 7736LL;
  }
  else
  {
    return W32GetUserSessionState(v1, v0) + 67232;
  }
}
