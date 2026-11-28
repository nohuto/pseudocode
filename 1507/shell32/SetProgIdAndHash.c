/*
 * XREFs of SetProgIdAndHash @ 0x180522274
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802588F0 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     HashAssociation @ 0x180032810 (HashAssociation.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x180521E34 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 *     SHSetProtectedValue @ 0x180584148 (SHSetProtectedValue.c)
 */

__int64 __fastcall SetProgIdAndHash(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        _WORD *a6,
        char a7)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  int AssociationPath; // ebx
  char v11; // r14
  const unsigned __int16 *v12; // rcx
  char v13; // si
  LSTATUS v14; // eax
  int v15; // eax
  int v16; // eax
  DWORD dwOptions; // [rsp+28h] [rbp-E0h]
  __int64 samDesired; // [rsp+30h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+38h] [rbp-D0h]
  PHKEY phkResult; // [rsp+40h] [rbp-C8h]
  LPDWORD lpdwDisposition; // [rsp+48h] [rbp-C0h]
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  LPCVOID v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  WCHAR SubKey[264]; // [rsp+78h] [rbp-90h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v8 = -1LL;
  v25 = -1LL;
  v26 = -1LL;
  AssociationPath = HashAssociation(v9, a4, a5, (__int64)a6, &v24);
  if ( AssociationPath >= 0 )
  {
    v11 = IsFileExtension(a5);
    AssociationPath = _GetAssociationPath(
                        v12,
                        v11,
                        a7,
                        SubKey,
                        dwOptions,
                        samDesired,
                        (__int64)lpSecurityAttributes,
                        (__int64)phkResult,
                        (__int64)lpdwDisposition);
    if ( AssociationPath >= 0 )
    {
      if ( !v11 || (v13 = 1, a7) )
        v13 = 0;
      v14 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
      AssociationPath = v14;
      if ( v14 > 0 )
        AssociationPath = (unsigned __int16)v14 | 0x80070000;
      if ( AssociationPath >= 0 )
      {
        if ( v13 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v24);
          v15 = SHSetProtectedValue(hKey, v24, 2 * (int)v25 + 2);
          AssociationPath = v15;
          if ( v15 > 0 )
            AssociationPath = (unsigned __int16)v15 | 0x80070000;
          if ( AssociationPath >= 0 )
          {
            do
              ++v8;
            while ( a6[v8] );
            v16 = SHSetProtectedValue(hKey, a6, 2 * (int)v8 + 2);
            AssociationPath = v16;
            if ( v16 > 0 )
              AssociationPath = (unsigned __int16)v16 | 0x80070000;
          }
        }
        else
        {
          AssociationPath = SHRegSetStringW(hKey, L"UserChoice", L"Hash", v24);
          if ( AssociationPath >= 0 )
            AssociationPath = SHRegSetStringW(hKey, L"UserChoice", L"ProgId", a6);
        }
        RegCloseKey(hKey);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)AssociationPath;
}
