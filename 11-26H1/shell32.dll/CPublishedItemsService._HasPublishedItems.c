/*
 * XREFs of ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     SHGetUserSid
 */

char __fastcall CPublishedItemsService::_HasPublishedItems(CPublishedItemsService *this)
{
  char v1; // bl
  __int64 v2; // rcx
  DWORD v3; // edi
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *SubStr; // [rsp+68h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+80h] [rbp-80h] BYREF

  hKey = 0LL;
  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Function Discovery\\RegistryStore\\Publication\\Explorer",
          0,
          1u,
          &hKey) )
  {
    SubStr = 0LL;
    if ( (int)SHGetUserSid(v2, &SubStr) >= 0 )
    {
      cValues = 0;
      if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL) )
      {
        v3 = cValues;
        while ( 1 )
        {
          v1 = 0;
          if ( !v3 )
          {
            break;
          }
          --v3;
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, v3, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL) && wcsstr(ValueName, SubStr) )
          {
            v1 = 1;
            break;
          }
        }
      }
      LocalFree(SubStr);
    }
    RegCloseKey(hKey);
  }
  return v1;
}
