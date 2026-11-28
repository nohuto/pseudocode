/*
 * XREFs of ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ @ 0x1802C5F04
 * Callers:
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802C8764 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z @ 0x1802C459C (-MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z.c)
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z @ 0x1802C6158 (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z.c)
 */

void __fastcall CBurnAudioCDExtension::_AddAllExts(CBurnAudioCDExtension *this)
{
  LSTATUS v2; // ebx
  DWORD v3; // ebx
  DWORD i; // r8d
  HKEY hKey; // [rsp+30h] [rbp-39h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-31h] BYREF
  DWORD pcchName; // [rsp+40h] [rbp-29h] BYREF
  struct _GUID v8; // [rsp+48h] [rbp-21h] BYREF
  WCHAR pszName[40]; // [rsp+60h] [rbp-9h] BYREF

  hKey = 0LL;
  hkey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         0,
         0x20019u,
         &hKey);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
          0,
          0x20019u,
          &hkey)
    || !v2 )
  {
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      pcchName = 39;
      if ( (unsigned int)MySHRegEnumHKCUHKLMKey(hKey, hkey, i, pszName, &pcchName) )
        break;
      v8 = 0LL;
      if ( (unsigned int)GUIDFromStringW(pszName, &v8) )
        CBurnAudioCDExtension::_AddFileExtsForCLSID(this, &v8);
      ++v3;
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( hkey )
      RegCloseKey(hkey);
  }
}
