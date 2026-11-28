/*
 * XREFs of ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1803B0700
 * Callers:
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1803B0620 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     SHGetUserSid @ 0x18037B304 (SHGetUserSid.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY a2)
{
  void *v3; // rcx
  DWORD v4; // r8d
  int Error; // ebx
  LSTATUS v6; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-E0h] BYREF
  LPWSTR v9; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  WCHAR StringSecurityDescriptor[256]; // [rsp+40h] [rbp-C0h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  Error = SHGetUserSid(v3, &v9, v4);
  if ( Error >= 0 )
  {
    Error = StringCchPrintfW(
              (unsigned __int16 *)StringSecurityDescriptor,
              256LL,
              L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)",
              v9);
    if ( Error >= 0 )
    {
      SecurityDescriptor = 0LL;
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
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)Error;
}
