/*
 * XREFs of ?_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z @ 0x1803EA2A8
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803EA418 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1803EAD5C (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::_GetExtPropRegKey(HKEY hKey, PROPERTYKEY *pkey, char a3, HKEY *a4, HKEY *a5)
{
  HRESULT v7; // eax
  int v8; // ebx
  LSTATUS v9; // eax
  int v10; // eax
  PWSTR ppszCanonicalName[2]; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR psz[56]; // [rsp+40h] [rbp-2A8h] BYREF
  WCHAR SubKey[264]; // [rsp+B0h] [rbp-238h] BYREF

  ppszCanonicalName[0] = 0LL;
  *a5 = 0LL;
  *a4 = 0LL;
  if ( a3 )
  {
    v7 = PSGetNameFromPropertyKey(pkey, ppszCanonicalName);
  }
  else
  {
    v8 = PSStringFromPropertyKey(pkey, psz, 0x32u);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v7 = SHStrDupW(psz, ppszCanonicalName);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = StringCchPrintfW(
           SubKey,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
           ppszCanonicalName[0]);
    if ( v8 >= 0 )
    {
      v9 = RegOpenKeyExW(hKey, SubKey, 0, 1u, a4);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      v10 = RegOpenKeyExW(hKey, SubKey, 0, 0x201u, a5);
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      if ( v8 < 0 )
        v8 = v10;
    }
    CoTaskMemFree(ppszCanonicalName[0]);
  }
  return (unsigned int)v8;
}
