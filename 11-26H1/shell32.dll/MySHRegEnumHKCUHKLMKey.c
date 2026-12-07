/*
 * XREFs of ?MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z
 * Callers:
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall MySHRegEnumHKCUHKLMKey(HKEY hKey, HKEY hkey, DWORD dwIndex, LPWSTR pszName, LPDWORD pcchName)
{
  DWORD v9; // eax
  unsigned int v10; // ecx
  HKEY v11; // rcx
  DWORD cSubKeys; // [rsp+60h] [rbp-38h] BYREF

  if ( *pcchName )
  {
    *pszName = 0;
  }
  v9 = 0;
  v10 = 259;
  cSubKeys = 0;
  if ( hKey )
  {
    v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v9 = cSubKeys;
    if ( !v10 && dwIndex < cSubKeys )
    {
      v11 = hKey;
      return (unsigned int)SHEnumKeyExW(v11, dwIndex, pszName, pcchName);
    }
  }
  if ( hkey )
  {
    dwIndex -= v9;
    v11 = hkey;
    return (unsigned int)SHEnumKeyExW(v11, dwIndex, pszName, pcchName);
  }
  return v10;
}
