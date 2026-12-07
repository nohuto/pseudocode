/*
 * XREFs of Get96DpiServerInfo
 * Callers:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     FinalUserInit
 *     GetCharDimensions
 *     GetWindowNCMetricsForDpi
 *     UserSetFont
 * Callees:
 *     <none>
 */

__int64 Get96DpiServerInfo()
{
  return *(_QWORD *)(W32GetUserSessionState() + 21040) + 5200LL;
}
