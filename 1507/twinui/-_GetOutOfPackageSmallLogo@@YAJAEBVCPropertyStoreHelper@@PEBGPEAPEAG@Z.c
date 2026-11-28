/*
 * XREFs of ?_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z @ 0x1803241E0
 * Callers:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x18052DD98 (-HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _GetOutOfPackageSmallLogo(
        const struct CPropertyStoreHelper *a1,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int As; // eax
  const unsigned __int16 *v7; // rdx
  HRESULT v8; // ebx
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  PWSTR v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  LPVOID ppv; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v10 = PKEY_AppUserModel_PackageFullName;
  v13 = 0LL;
  v14 = 0LL;
  v11 = 21;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>((__int64 *)a1, &v10, &v12);
  v8 = As;
  if ( As >= 0 || As == -2147023728 && UriHelpers::HasFileUriPrefix(a2, v7) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
           0LL,
           1u,
           &GUID_17a28be4_1aa3_4e1e_a5de_edd9153d3064,
           &ppv);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PWSTR, unsigned __int16 **))(*(_QWORD *)ppv + 32LL))(
             ppv,
             a2,
             v12,
             a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v8;
}
