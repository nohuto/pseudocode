/*
 * XREFs of _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator() @ 0x18001D05C
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18001D010 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800AF160 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1800AF688 (--0last_error_context@wil@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  int v3; // ebx
  HKEY v4; // rbx
  WCHAR *v5; // rbx
  LSTATUS v6; // eax
  unsigned int v7; // edi
  LPCWSTR *v8; // rdx
  LSTATUS v9; // eax
  LPCWSTR lpSubKey[4]; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+28h] BYREF
  char v14; // [rsp+80h] [rbp+30h] BYREF

  v1 = *a1;
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         lpSubKey,
         L"%s\\%s",
         *(_QWORD *)(v1 + 8),
         L"Configs");
  if ( v3 < 0 )
  {
    if ( lpSubKey[0] )
      CoTaskMemFree((LPVOID)lpSubKey[0]);
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v3;
  }
  else
  {
    v4 = hKey;
    if ( hKey )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v14);
      RegCloseKey(v4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
    }
    v5 = (WCHAR *)lpSubKey[0];
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey);
    v7 = v6;
    if ( v6 )
    {
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
      goto LABEL_10;
    }
    v8 = (LPCWSTR *)a1[1];
    phkResult = 0LL;
    v9 = RegOpenKeyExW(hKey, *v8, 0, 0x20019u, &phkResult);
    v7 = v9;
    if ( v9 )
    {
      if ( v9 > 0 )
        v7 = (unsigned __int16)v9 | 0x80070000;
      if ( phkResult )
        RegCloseKey(phkResult);
LABEL_10:
      if ( v5 )
        CoTaskMemFree(v5);
      if ( hKey )
        RegCloseKey(hKey);
      return v7;
    }
    *(_BYTE *)a1[2] = 1;
    if ( phkResult )
      RegCloseKey(phkResult);
    if ( v5 )
      CoTaskMemFree(v5);
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
}
