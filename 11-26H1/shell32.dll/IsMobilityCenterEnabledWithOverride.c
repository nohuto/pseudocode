/*
 * XREFs of ?IsMobilityCenterEnabledWithOverride@@YAHH@Z
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ?IsLaptop@@YAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall IsMobilityCenterEnabledWithOverride()
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
  {
    `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
    if ( GetSystemMetrics(67)
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
          (unsigned int)SHWindowsPolicy((__int64)&POLID_NoMobilityCenter))
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
          hKey = 0LL,
          RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
            0,
            1u,
            &hKey)) )
    {
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled;
}
