/*
 * XREFs of ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x18012EAB0
 * Callers:
 *     ?GetThumbnail@CAppsFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18012EA30 (-GetThumbnail@CAppsFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x18012EBD4 (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::GetThumbnail(
        CThumbnailAndIconExtractorImmersive *this,
        struct IPropertyStore **a2,
        int a3,
        HBITMAP *a4)
{
  unsigned __int16 **v7; // r9
  int LocalizedLogoPath; // ebx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  PROPERTYKEY v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v14; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( *((_DWORD *)this + 4) == 1 )
    return 2147500033LL;
  v14 = 0LL;
  CoTaskMemFree(0LL);
  LocalizedLogoPath = TileUtils::GetLocalizedLogoPath(*a2, 0LL, (enum DEVICE_SCALE_FACTOR *)&v14, v7);
  if ( LocalizedLogoPath >= 0 )
  {
    v13 = 0LL;
    LODWORD(pv) = a3;
    HIDWORD(pv) = a3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    v9 = CLocalImageLoader::s_LoadLocalImage(v14, (struct tagSIZE)pv, 1, &v13);
    pv = 0LL;
    LocalizedLogoPath = v9;
    v12 = PKEY_AppUserModel_ID;
    CoTaskMemFree(0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                a2,
                (__int128 *)&v12,
                (LARGE_INTEGER *)&pv) >= 0 )
      LocalImageLoader_FireResultETW(LocalizedLogoPath, (const unsigned __int16 *)pv, 0xFFFFFFFF, v14);
    if ( LocalizedLogoPath >= 0 )
      LocalizedLogoPath = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v13 + 56LL))(v13, a4);
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  CoTaskMemFree(v14);
  return (unsigned int)LocalizedLogoPath;
}
