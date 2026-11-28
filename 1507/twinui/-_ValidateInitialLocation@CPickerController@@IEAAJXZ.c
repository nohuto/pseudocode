/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18041FDF4
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetIdentityItemName @ 0x180518388 (GetIdentityItemName.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  PWSTR ppszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 264);
  v3 = *((_QWORD *)this + 33);
  if ( v3 )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v3 + 48LL))(
           *((_QWORD *)this + 33),
           528384LL,
           &v12);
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
      GetIdentityItemName(*v2, v4, &pszPath);
      if ( pszPath && PathIsPrefixW(ppszPath, pszPath) )
        v1 = -2147024891;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v1 < 0 )
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  return (unsigned int)v1;
}
