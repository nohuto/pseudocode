/*
 * XREFs of ?GetIslandScaleFactorOverrideForMonitor@@YAMPEAUHMONITOR__@@@Z @ 0x1804D50A4
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1801FB64C (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

float __fastcall GetIslandScaleFactorOverrideForMonitor(HMONITOR a1)
{
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 100;
  if ( (int)GetScaleFactorForMonitor(a1, &v2) >= 0 && v2 )
    return (float)v2 / 100.0;
  else
    return FLOAT_1_0;
}
