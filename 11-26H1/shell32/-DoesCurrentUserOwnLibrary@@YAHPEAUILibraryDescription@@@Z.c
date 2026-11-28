/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18052631C
 * Callers:
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x180526520 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x180526C54 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18052885C (ShouldAllowLibraryEditing.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHGetUserSid @ 0x180145AC0 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019C6F0 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(struct ILibraryDescription *a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // rcx
  LPCWSTR pszStr1; // [rsp+30h] [rbp-19h] BYREF
  PROPERTYKEY v7; // [rsp+40h] [rbp-9h] BYREF
  LPCWSTR pszStr2; // [rsp+60h] [rbp+17h] BYREF
  __int64 v9; // [rsp+68h] [rbp+1Fh] BYREF

  v2 = 1;
  v9 = 0LL;
  v3 = *(int (__fastcall **)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v3(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v9) >= 0 )
  {
    pszStr1 = 0LL;
    v7 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v9,
                (__int128 *)&v7,
                (unsigned __int16 **)&pszStr1) >= 0 )
    {
      pszStr2 = 0LL;
      if ( (int)SHGetUserSid(v4, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1, pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v2;
}
