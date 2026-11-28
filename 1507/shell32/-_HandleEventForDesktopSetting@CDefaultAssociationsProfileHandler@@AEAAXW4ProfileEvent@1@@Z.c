/*
 * XREFs of ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x180131398
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180131430 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803B7670 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800BA49C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x180131328 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEAUHKEY__@@PEBG1.c)
 *     ?_IsBootToDesktopEnabled@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1803B8518 (-_IsBootToDesktopEnabled@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x1803B8A98 (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEBG@Z.c)
 */

int __fastcall CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(
        CDefaultAssociationsProfileHandler *a1,
        __int64 a2)
{
  _UNKNOWN **v2; // rax
  int v3; // edi
  int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  int v11; // ebp
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = 0;
  v4 = a2;
  if ( !*((_DWORD *)a1 + 4) || !*((_DWORD *)a1 + 5) )
  {
    *((_DWORD *)a1 + 4) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                            (__int64)a1,
                            a2,
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
                            L"OpenAtLogon",
                            1);
    LODWORD(v2) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                    v7,
                    v6,
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                    L"StoreAppsOnTaskbar",
                    0);
    v10 = *((_DWORD *)a1 + 4);
    v11 = (int)v2;
    *((_DWORD *)a1 + 5) = (_DWORD)v2;
    if ( !v10 || !(_DWORD)v2 )
    {
      if ( v4 == 1 )
      {
        *((_DWORD *)a1 + 4) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
                                v9,
                                L"GoToDesktopOnSignIn");
        *((_DWORD *)a1 + 5) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
                                v12,
                                L"ShowWindowsStoreAppsOnTaskbar");
      }
      else if ( !v4 && v10 == 1 && !(_DWORD)v2 )
      {
        *((_DWORD *)a1 + 5) = 1;
      }
      if ( !*((_DWORD *)a1 + 4) || !*((_DWORD *)a1 + 5) )
      {
        if ( Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent((Windows::Internal::DeviceCapabilitiesW *)6) )
        {
          if ( !*((_DWORD *)a1 + 4) )
            *((_DWORD *)a1 + 4) = 2;
          if ( !*((_DWORD *)a1 + 5) )
            *((_DWORD *)a1 + 5) = 2;
        }
        else
        {
          if ( !*((_DWORD *)a1 + 4) )
            *((_DWORD *)a1 + 4) = 1;
          if ( !*((_DWORD *)a1 + 5) )
            *((_DWORD *)a1 + 5) = 1;
        }
      }
      if ( v10 != *((_DWORD *)a1 + 4) )
        SHRegSetDWORDW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
          L"OpenAtLogon",
          *((_DWORD *)a1 + 4) != 1);
      if ( v11 != *((_DWORD *)a1 + 5) )
        SHRegSetDWORDW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"StoreAppsOnTaskbar",
          *((_DWORD *)a1 + 5) == 1);
      LODWORD(v2) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                      v9,
                      v8,
                      L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                      L"TabsStickyMode",
                      0);
      if ( !(_DWORD)v2 )
      {
        LOBYTE(v3) = CDefaultAssociationsProfileHandler::_IsBootToDesktopEnabled(a1);
        LODWORD(v2) = SHRegSetDWORDW(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                        L"TabsStickyMode",
                        v3);
      }
    }
  }
  return (int)v2;
}
