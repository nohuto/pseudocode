/*
 * XREFs of ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x180512EA4
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180512DCC (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180513058 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Mtc_GetAppLogoPath(PCWSTR pszItem, unsigned __int16 **a2)
{
  int FullyQualifiedFilePath; // ebx
  unsigned __int16 *v5; // rdx
  int v6; // eax
  struct IShellItem2 *ppv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v10; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int128 v13; // [rsp+60h] [rbp-9h] BYREF
  int v14; // [rsp+70h] [rbp+7h]
  __int128 v15; // [rsp+80h] [rbp+17h] BYREF
  int v16; // [rsp+90h] [rbp+27h]
  __int128 v17; // [rsp+94h] [rbp+2Bh]
  int v18; // [rsp+A4h] [rbp+3Bh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszItem,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)&ppv);
  if ( FullyQualifiedFilePath >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, 0LL);
    v15 = PKEY_Tile_Square150x150LogoPath;
    v16 = 12;
    v18 = 20;
    v17 = PKEY_Tile_Square70x70LogoPath;
    FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                               (__int64)&v9,
                               ppv,
                               0,
                               (__int64)&v15,
                               2u);
    if ( FullyQualifiedFilePath >= 0 )
    {
      v10 = 0LL;
      v13 = PKEY_Tile_Square70x70LogoPath;
      v11 = 0LL;
      v12 = 0LL;
      v14 = 20;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                 &v9,
                                 &v13,
                                 (LARGE_INTEGER *)&v10);
      if ( FullyQualifiedFilePath < 0 || (v5 = v10) == 0LL || !*v10 )
      {
        v14 = 12;
        v13 = PKEY_Tile_Square150x150LogoPath;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v11 = -1LL;
        v12 = -1LL;
        v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v9, &v13, (LARGE_INTEGER *)&v10);
        v5 = v10;
        FullyQualifiedFilePath = v6;
      }
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = Mtc_GetFullyQualifiedFilePath(ppv, v5, a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FullyQualifiedFilePath;
}
