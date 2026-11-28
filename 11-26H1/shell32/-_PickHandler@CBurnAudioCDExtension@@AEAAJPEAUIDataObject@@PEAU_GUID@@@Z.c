/*
 * XREFs of ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x1802CDE44
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3110 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3490 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z @ 0x1802C459C (-MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1802C7CBC (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_GetDefaultCLSID@CBurnAudioCDExtension@@AEAA?AU_GUID@@XZ @ 0x1802CAEC4 (-_GetDefaultCLSID@CBurnAudioCDExtension@@AEAA-AU_GUID@@XZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_PickHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        struct _GUID *a3)
{
  int v6; // ebx
  LSTATUS v7; // edi
  GUID v8; // xmm6
  unsigned int v9; // esi
  DWORD v10; // edi
  DWORD i; // r8d
  unsigned int v12; // eax
  HKEY phkResult; // [rsp+38h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-71h] BYREF
  DWORD pcchName[4]; // [rsp+48h] [rbp-69h] BYREF
  struct _GUID v17; // [rsp+58h] [rbp-59h] BYREF
  WCHAR pszName[40]; // [rsp+68h] [rbp-49h] BYREF

  *a3 = *CBurnAudioCDExtension::_GetDefaultCLSID(this, &v17);
  if ( (unsigned int)CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, a3) )
  {
    return 0;
  }
  else
  {
    phkResult = 0LL;
    hKey = 0LL;
    v6 = -2147467259;
    v7 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
           0,
           0x20019u,
           &phkResult);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
            0,
            0x20019u,
            &hKey)
      || !v7 )
    {
      v8 = GUID_NULL;
      v9 = 0;
      v10 = 0;
      for ( i = 0; ; i = v10 )
      {
        pcchName[0] = 39;
        if ( (unsigned int)MySHRegEnumHKCUHKLMKey(phkResult, hKey, i, pszName, pcchName) )
          break;
        v17 = 0LL;
        if ( (unsigned int)GUIDFromStringW(pszName, &v17) )
        {
          v12 = CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, &v17);
          if ( v12 > v9 )
          {
            v8 = v17;
            v6 = 0;
            v9 = v12;
          }
        }
        ++v10;
      }
      if ( phkResult )
        RegCloseKey(phkResult);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v6 >= 0 )
        *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
