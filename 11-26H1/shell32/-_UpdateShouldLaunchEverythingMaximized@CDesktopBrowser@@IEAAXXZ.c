/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804D80B8
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804D7388 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804D53DC (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this, float a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  const unsigned __int16 *v5; // r8
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1LL;
  if ( GetSystemMetrics(80) != 1
    || (v6 = 0, (int)RtlQueryResourcePolicy(0LL, 0LL, &v6, 4LL) < 0)
    || v6 > 10
    || !Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(v4, a2, v5) )
  {
    v3 = 2LL;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v3);
}
