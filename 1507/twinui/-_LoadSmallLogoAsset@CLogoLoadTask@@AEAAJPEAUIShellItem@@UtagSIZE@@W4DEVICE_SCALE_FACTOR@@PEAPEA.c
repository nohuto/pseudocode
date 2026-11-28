/*
 * XREFs of ?_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEAUISharedBitmap@@@Z @ 0x1803382F4
 * Callers:
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x180103340 (-PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x18012EBD4 (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoLoadTask::_LoadSmallLogoAsset(
        CLogoLoadTask *this,
        struct IShellItem *a2,
        struct tagSIZE a3,
        enum DEVICE_SCALE_FACTOR a4,
        struct ISharedBitmap **a5)
{
  int LocalizedLogoPath; // edi
  unsigned __int16 **v8; // r9
  struct ISharedBitmap **v9; // r8
  struct ISharedBitmap *lpVtbl; // rax
  struct ISharedBitmap v12; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  TileBitmapHelpers *v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  PROPERTYKEY v20; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+90h] [rbp-70h] BYREF
  int v22; // [rsp+A0h] [rbp-60h]
  struct _tagpropertykey v23; // [rsp+A4h] [rbp-5Ch]
  __int128 v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+C8h] [rbp-38h]
  PROPERTYKEY v26; // [rsp+CCh] [rbp-34h]
  PROPERTYKEY v27; // [rsp+E0h] [rbp-20h]

  v14 = 0LL;
  LODWORD(v12.lpVtbl) = a4;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  LocalizedLogoPath = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, _QWORD))a2->lpVtbl->QueryInterface)(
                        a2,
                        &IID_IShellItem2,
                        &v14);
  if ( LocalizedLogoPath >= 0 )
  {
    v22 = 2;
    v21 = PKEY_Tile_SmallLogoPath;
    v23 = PKEY_AppUserModel_PackageInstallPath;
    v25 = 21;
    v26 = PKEY_AppUserModel_IsDualMode;
    v24 = PKEY_AppUserModel_PackageFullName;
    v27 = PKEY_AppUserModel_ID;
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, 0LL);
    LocalizedLogoPath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v13,
                          v14,
                          1u,
                          (__int64)&v21,
                          5u);
    if ( LocalizedLogoPath >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      LocalizedLogoPath = TileUtils::GetLocalizedLogoPath(
                            v13,
                            (enum DEVICE_SCALE_FACTOR *)&v12,
                            (enum DEVICE_SCALE_FACTOR *)&pv,
                            v8);
      if ( LocalizedLogoPath >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = PKEY_AppUserModel_ID;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        LocalizedLogoPath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v13,
                              (__int128 *)&v20,
                              (LARGE_INTEGER *)&v17);
        if ( LocalizedLogoPath >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
          LocalizedLogoPath = CLocalImageLoader::s_LoadLocalImage((const unsigned __int16 *)pv, a3, 1, &v16);
          LocalImageLoader_FireResultETW((unsigned int)LocalizedLogoPath, v17, -1, (unsigned __int16 *)pv);
          if ( LocalizedLogoPath >= 0 )
          {
            v12.lpVtbl = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
            LocalizedLogoPath = TileBitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(
                                  (struct ISharedBitmapVtbl *)v16,
                                  &v12,
                                  v9);
            if ( LocalizedLogoPath >= 0 )
            {
              lpVtbl = (struct ISharedBitmap *)v12.lpVtbl;
              v12.lpVtbl = 0LL;
              *a5 = lpVtbl;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      CoTaskMemFree(pv);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)LocalizedLogoPath;
}
