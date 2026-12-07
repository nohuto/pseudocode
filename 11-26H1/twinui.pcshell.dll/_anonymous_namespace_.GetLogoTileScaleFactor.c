/*
 * XREFs of _anonymous_namespace_::GetLogoTileScaleFactor
 * Callers:
 *     _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callees:
 *     __security_check_cookie
 */

float anonymous_namespace_::GetLogoTileScaleFactor()
{
  HMONITOR v0; // rax
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v0 = MonitorFromWindow(0LL, 1u);
  GetScaleFactorForMonitor((__int64)v0, (__int64)&v2);
  return (float)v2 / 100.0;
}
