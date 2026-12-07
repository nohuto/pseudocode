/*
 * XREFs of _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  int v3; // ebx
  HKEY v4; // rbx
  WCHAR *v5; // rbx
  LSTATUS v6; // eax
  unsigned int v7; // edi
  LPCWSTR *v9; // rdx
  LSTATUS v10; // eax
  DWORD LastError; // edi
  LPCWSTR lpSubKey[7]; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+10h] BYREF

  v1 = *a1;
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)lpSubKey,
         L"%s\\%s",
         *(_QWORD *)(v1 + 8),
         L"Configs");
  if ( v3 < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return (unsigned int)v3;
  }
  else
  {
    v4 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v4);
      SetLastError(LastError);
    }
    v5 = (WCHAR *)lpSubKey[0];
    hKey = 0LL;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey);
    v7 = v6;
    if ( v6 )
    {
      if ( v6 > 0 )
      {
        v7 = (unsigned __int16)v6 | 0x80070000;
      }
LABEL_7:
      if ( v5 )
      {
        CoTaskMemFree(v5);
      }
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return v7;
    }
    v9 = (LPCWSTR *)a1[1];
    phkResult = 0LL;
    v10 = RegOpenKeyExW(hKey, *v9, 0, 0x20019u, &phkResult);
    v7 = v10;
    if ( v10 )
    {
      if ( v10 > 0 )
      {
        v7 = (unsigned __int16)v10 | 0x80070000;
      }
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
      goto LABEL_7;
    }
    *(_BYTE *)a1[2] = 1;
    if ( phkResult )
    {
      RegCloseKey(phkResult);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return 0LL;
  }
}
