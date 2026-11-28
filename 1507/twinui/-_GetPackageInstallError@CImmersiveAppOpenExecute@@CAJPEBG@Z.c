/*
 * XREFs of ?_GetPackageInstallError@CImmersiveAppOpenExecute@@CAJPEBG@Z @ 0x1802853D0
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall CImmersiveAppOpenExecute::_GetPackageInstallError(PCWSTR pszMore)
{
  unsigned int v1; // edi
  PWSTR ppszPathOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  ppszPathOut = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v5 = -1LL;
  v6 = -1LL;
  if ( PathAllocCombine(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
         pszMore,
         0,
         &ppszPathOut) >= 0
    && SHRegGetDWORDW(HKEY_CURRENT_USER, ppszPathOut, (const WCHAR *)L"ErrorDetail", &v7) >= 0 )
  {
    v1 = v7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  return v1;
}
