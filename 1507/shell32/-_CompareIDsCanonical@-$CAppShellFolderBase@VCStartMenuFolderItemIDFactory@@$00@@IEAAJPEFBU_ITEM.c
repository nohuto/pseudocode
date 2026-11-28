/*
 * XREFs of ?_CompareIDsCanonical@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x1805A7C18
 * Callers:
 *     ?_CompareIDs@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1805A7B6C (-_CompareIDs@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1805A7FB4 (-_GetItemStringProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_CompareIDsCanonical(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 v3; // bx
  unsigned __int16 v6; // di
  __int64 v7; // rcx
  signed int ItemStringProperty; // esi
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // esi
  LPCWCH v15; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h]
  __int64 v17; // [rsp+40h] [rbp-29h]
  LPCWCH lpString2; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h]
  __int64 v20; // [rsp+58h] [rbp-11h]
  LPCWCH v21; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+68h] [rbp-1h]
  __int64 v23; // [rsp+70h] [rbp+7h]
  LPCWCH lpString1; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]

  HIBYTE(v3) = 0;
  lpString1 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v6 = -1;
  v25 = -1LL;
  v26 = -1LL;
  ItemStringProperty = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(
                         v7,
                         a2,
                         &PKEY_ItemNameDisplay,
                         &lpString1);
  if ( ItemStringProperty >= 0 )
  {
    lpString2 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v19 = -1LL;
    v20 = -1LL;
    ItemStringProperty = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(
                           v9,
                           a3,
                           &PKEY_ItemNameDisplay,
                           &lpString2);
    if ( ItemStringProperty >= 0 )
    {
      v10 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1);
      if ( v10 == 2 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        v16 = -1LL;
        v17 = -1LL;
        if ( (int)CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(
                    v11,
                    a2,
                    &PKEY_AppUserModel_ID,
                    &v15) >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          if ( (int)CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(
                      v12,
                      a3,
                      &PKEY_AppUserModel_ID,
                      &v21) >= 0 )
            v10 = CompareStringOrdinal(v15, -1, v21, -1, 1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      }
      if ( v10 )
      {
        v13 = v10 - 2;
        if ( v13 >= 0 )
        {
          LOBYTE(v3) = v13 > 0;
          v6 = v3;
        }
        ItemStringProperty = v6;
      }
      else
      {
        ItemStringProperty = ResultFromKnownLastError();
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)ItemStringProperty;
}
