/*
 * XREFs of ?GetMonitorDeviceId@@YA?AUhstring@winrt@@PEBG@Z @ 0x1804D5110
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1801FB64C (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062C8C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

winrt::hstring *__fastcall GetMonitorDeviceId(winrt::hstring *a1, const WCHAR *a2)
{
  WCHAR *DeviceID; // rbx
  unsigned int v5; // r8d
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-378h] BYREF

  DisplayDevice.cb = 840;
  DeviceID = (WCHAR *)&pszStart;
  memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
  if ( EnumDisplayDevicesW(a2, 0, &DisplayDevice, 1u) && (DisplayDevice.StateFlags & 2) != 0 )
  {
    if ( DisplayDevice.DeviceID[0] )
    {
      DeviceID = DisplayDevice.DeviceID;
    }
    else if ( EnumDisplayDevicesW(a2, 0, &DisplayDevice, 0) )
    {
      DeviceID = DisplayDevice.DeviceID;
      if ( !DisplayDevice.DeviceID[0] )
        DeviceID = DisplayDevice.DeviceKey;
    }
  }
  winrt::hstring::hstring(a1, (winrt::impl *)DeviceID, v5);
  return a1;
}
