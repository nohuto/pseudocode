/*
 * XREFs of ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1800062E0
 * Callers:
 *     ?ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180006250 (-ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHI.c)
 * Callees:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     ?FigureOutClosestScaleFactorForLogoSize@TileUtils@@YA?AW4DEVICE_SCALE_FACTOR@@I@Z @ 0x18000CBDC (-FigureOutClosestScaleFactorForLogoSize@TileUtils@@YA-AW4DEVICE_SCALE_FACTOR@@I@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001118C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::_LoadIcon(
        struct ISharedBitmap *this,
        struct IPropertyStore **a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        HICON *pv)
{
  HICON *v5; // r14
  enum DEVICE_SCALE_FACTOR v8; // eax
  unsigned __int16 **v9; // r9
  int LocalizedLogoPath; // ebx
  HICON v11; // rax
  ICONINFO piconinfo; // [rsp+20h] [rbp-20h] BYREF
  struct ISharedBitmap *v14; // [rsp+70h] [rbp+30h] BYREF
  HBITMAP v15; // [rsp+78h] [rbp+38h] BYREF
  struct ISharedBitmap *v16; // [rsp+80h] [rbp+40h] BYREF
  IPropertyStore v17; // [rsp+88h] [rbp+48h] BYREF

  v14 = this;
  v5 = pv;
  LODWORD(v16) = a4;
  HIDWORD(v16) = a4;
  *pv = 0LL;
  v8 = TileUtils::FigureOutClosestScaleFactorForLogoSize((TileUtils *)a4, (unsigned int)a2);
  pv = 0LL;
  LODWORD(v17.lpVtbl) = v8;
  CoTaskMemFree(0LL);
  LocalizedLogoPath = TileUtils::GetLocalizedLogoPath(*a2, &v17, (enum DEVICE_SCALE_FACTOR *)&pv, v9);
  if ( LocalizedLogoPath >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    LocalizedLogoPath = CLocalImageLoader::s_LoadLocalImage(pv, v16, 5LL, &v14);
    if ( LocalizedLogoPath >= 0 )
    {
      LODWORD(piconinfo.hbmMask) = 4;
      *(_OWORD *)&piconinfo.fIcon = PKEY_Tile_Background;
      LocalizedLogoPath = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, &piconinfo, &v17);
      if ( LocalizedLogoPath >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        LocalizedLogoPath = s_AddBackgroundColorAndPadBitmap(a4, (unsigned int)v17.lpVtbl, v14, &v16);
        if ( LocalizedLogoPath >= 0 )
        {
          LocalizedLogoPath = ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))v16->lpVtbl->GetSharedBitmap)(
                                v16,
                                &v15);
          if ( LocalizedLogoPath >= 0 )
          {
            memset_0(&piconinfo, 0, sizeof(piconinfo));
            piconinfo.hbmColor = v15;
            piconinfo.hbmMask = v15;
            piconinfo.fIcon = 1;
            v11 = CreateIconIndirect(&piconinfo);
            *v5 = v11;
            if ( v11 )
              LocalizedLogoPath = 0;
            else
              LocalizedLogoPath = ResultFromKnownLastError();
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  CoTaskMemFree(pv);
  return (unsigned int)LocalizedLogoPath;
}
