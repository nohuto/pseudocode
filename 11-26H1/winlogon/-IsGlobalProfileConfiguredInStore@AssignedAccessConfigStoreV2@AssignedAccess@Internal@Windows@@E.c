/*
 * XREFs of ?IsGlobalProfileConfiguredInStore@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@EEAA_NXZ @ 0x1400053E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x140005790 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::IsGlobalProfileConfiguredInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2 *this)
{
  __int64 v1; // r8
  HKEY v2; // rbx
  WCHAR *v3; // rbx
  WCHAR *v5; // rcx
  HKEY v6; // rcx
  DWORD LastError; // edi
  LPCWSTR lpSubKey[4]; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 1);
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              lpSubKey,
              L"%s\\%s",
              v1,
              L"Configs") < 0 )
  {
    v5 = (WCHAR *)lpSubKey[0];
    if ( !lpSubKey[0] )
      goto LABEL_15;
    goto LABEL_14;
  }
  v2 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  v3 = (WCHAR *)lpSubKey[0];
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey) )
  {
    if ( !v3 )
    {
LABEL_15:
      v6 = hKey;
      if ( !hKey )
        return 0;
      goto LABEL_11;
    }
    v5 = v3;
LABEL_14:
    CoTaskMemFree(v5);
    goto LABEL_15;
  }
  Type = 0;
  cbData = 0;
  if ( RegQueryValueExW(hKey, L"GlobalProfileId", 0LL, &Type, 0LL, &cbData) )
  {
    if ( v3 )
      CoTaskMemFree(v3);
    v6 = hKey;
    if ( !hKey )
      return 0;
LABEL_11:
    RegCloseKey(v6);
    return 0;
  }
  if ( v3 )
    CoTaskMemFree(v3);
  if ( hKey )
    RegCloseKey(hKey);
  return 1;
}
