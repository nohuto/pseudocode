/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x1802B3F24
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18008FFD0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1800C1208 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  HRESULT v1; // ebx
  struct IShellItem **v2; // rdi
  __int64 v3; // rcx
  int v4; // r9d
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-20h]
  PWSTR ppszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]
  int v12; // [rsp+70h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (struct IShellItem **)((char *)this + 144);
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    v12 = 0;
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 528384LL, &v12);
    if ( v1 < 0 )
      goto LABEL_12;
    if ( (v12 & 0x81000) != 0 )
      v1 = -2147024891;
    if ( v1 < 0 )
      goto LABEL_12;
    ppszPath = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v10 = -1LL;
    v11 = -1LL;
    v1 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x4000u, 0LL, &ppszPath);
    if ( v1 >= 0 )
    {
      pszPath = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v7 = -1LL;
      v8 = -1LL;
      GetIdentityItemName(*v2, 0x80058000, (unsigned __int16 **)&pszPath, v4);
      if ( pszPath && PathIsPrefixW(ppszPath, pszPath) )
        v1 = -2147024891;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v1 < 0 )
LABEL_12:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v2);
  }
  return (unsigned int)v1;
}
