/*
 * XREFs of ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z @ 0x1802D2994
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802D27BC (-GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA-AUDisplayMonitorInfoS.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 */

winrt::hstring *__fastcall DisplayMonitorInfoSyncComponent::GetMonitorDeviceId(winrt::hstring *a1, const WCHAR *a2)
{
  WCHAR *DeviceID; // rbx
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-378h] BYREF

  DisplayDevice.cb = 840;
  DeviceID = (WCHAR *)&pszDefault;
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
  winrt::hstring::hstring(a1, (const unsigned __int16 *)DeviceID);
  return a1;
}
