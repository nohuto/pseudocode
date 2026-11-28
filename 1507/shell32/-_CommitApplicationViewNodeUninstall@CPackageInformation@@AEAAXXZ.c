/*
 * XREFs of ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x180028FA4
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CPackageInformation::_CommitApplicationViewNodeUninstall(CPackageInformation *this)
{
  __int64 i; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-28h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    v3 = *((_QWORD *)this + 4);
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v4 = *(_QWORD *)(v3 + 8 * i);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v5) >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)lpSubKey,
                  (__int64)L"%s\\%s",
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                  v5) >= 0 )
        RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
  }
}
