/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x1802AE3FC
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AE974 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800918B0 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800F9734 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     SHGetUserSid @ 0x18037B304 (SHGetUserSid.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(struct ILibraryDescription *a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // rcx
  int v5; // ebx
  PROPERTYKEY v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR pszStr2; // [rsp+78h] [rbp+28h] BYREF
  LPCWSTR pszStr1; // [rsp+80h] [rbp+30h] BYREF

  v2 = 1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
  v3 = *(int (__fastcall **)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  if ( v3(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v8) >= 0 )
  {
    pszStr1 = 0LL;
    v7 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v8,
                (__int128 *)&v7,
                (unsigned __int16 **)&pszStr1) >= 0 )
    {
      pszStr2 = 0LL;
      if ( (int)SHGetUserSid(v4, &pszStr2) >= 0 )
      {
        v5 = StrCmpICW(pszStr1, pszStr2);
        LocalFree((HLOCAL)pszStr2);
        v2 = v5 == 0;
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v8);
  return v2;
}
