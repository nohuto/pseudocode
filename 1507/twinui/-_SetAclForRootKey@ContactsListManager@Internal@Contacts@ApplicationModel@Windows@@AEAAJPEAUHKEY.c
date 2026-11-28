/*
 * XREFs of ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1805773B8
 * Callers:
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1805772EC (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 * Callees:
 *     SHGetUserSid @ 0x180027604 (SHGetUserSid.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY a2)
{
  void *v3; // rcx
  __int64 v4; // r8
  int Error; // ebx
  LSTATUS v6; // eax
  LPWSTR v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR StringSecurityDescriptor[256]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  Error = SHGetUserSid(v3, &v8, v4);
  if ( Error >= 0 )
  {
    Error = StringCchPrintfW(
              (wchar_t *)StringSecurityDescriptor,
              256LL,
              L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)",
              v8);
    if ( Error >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v6 = RegSetKeySecurity(a2, 4u, SecurityDescriptor);
        Error = v6;
        if ( v6 > 0 )
          Error = (unsigned __int16)v6 | 0x80070000;
        LocalFree(SecurityDescriptor);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)Error;
}
