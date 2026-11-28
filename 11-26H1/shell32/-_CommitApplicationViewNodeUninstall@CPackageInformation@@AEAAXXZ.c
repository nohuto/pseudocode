/*
 * XREFs of ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x1801D91E0
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x1801D91B0 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800ABB54 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPackageInformation::_CommitApplicationViewNodeUninstall(CPackageInformation *this)
{
  __int64 i; // rsi
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, void **); // rbx
  LPCWSTR lpSubKey[3]; // [rsp+20h] [rbp-40h] BYREF
  void *v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  __int64 v8; // [rsp+48h] [rbp-18h]

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * i);
    v4 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v3 + 72LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( v4(v3, &v6) >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (wchar_t **)lpSubKey,
                  (wchar_t *)L"%s\\%s",
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                  v6) >= 0 )
        RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
  }
}
