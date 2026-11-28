/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180070BD8
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18006F0FC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180136574 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800BA49C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this)
{
  int v2; // ebx

  v2 = 2;
  if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(2LL)
    && (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(3LL)
    && (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(0LL) )
  {
    v2 = 1;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v2);
  CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
}
