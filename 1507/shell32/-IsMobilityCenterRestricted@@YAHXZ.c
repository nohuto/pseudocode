/*
 * XREFs of ?IsMobilityCenterRestricted@@YAHXZ @ 0x18049AF40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLaptop@@YAHXZ @ 0x18012B0A4 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IsMobilityCenterRestricted(void)
{
  unsigned int v0; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v0 = 1;
  if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
  {
    `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
    if ( GetSystemMetrics(67)
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
          (unsigned int)SHWindowsPolicy(&POLID_NoMobilityCenter)) )
    {
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
      return v0;
    }
    `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1;
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
           0,
           1u,
           &hKey) )
    {
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  if ( `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled )
    return 0;
  return v0;
}
