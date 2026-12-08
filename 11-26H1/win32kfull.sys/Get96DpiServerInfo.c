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

__int64 __fastcall Get96DpiServerInfo(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 5200LL;
}
