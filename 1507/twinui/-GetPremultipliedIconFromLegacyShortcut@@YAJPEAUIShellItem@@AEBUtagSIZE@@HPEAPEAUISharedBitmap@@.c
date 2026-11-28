/*
 * XREFs of ?GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x18012F4FC
 * Callers:
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x180103340 (-PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18012F5B4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x18012F604 (-GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall GetPremultipliedIconFromLegacyShortcut(
        struct IShellItem *a1,
        const struct tagSIZE *a2,
        int a3,
        struct ISharedBitmap **a4)
{
  int IconFromLegacyShortcut; // ebx
  struct ISharedBitmap **v9; // r8
  struct ISharedBitmap *v10; // rax
  ISharedBitmap v12; // [rsp+20h] [rbp-10h] BYREF
  struct ISharedBitmap *v13; // [rsp+68h] [rbp+38h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  IconFromLegacyShortcut = GetIconFromLegacyShortcut(a1, a2, a3, &v13);
  if ( IconFromLegacyShortcut >= 0 )
  {
    v12.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    IconFromLegacyShortcut = TileBitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(
                               (struct ISharedBitmapVtbl *)v13,
                               &v12,
                               v9);
    if ( IconFromLegacyShortcut < 0 )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    else
      Microsoft::WRL::ComPtr<IPropertyStore>::operator=(&v13, &v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  }
  v10 = v13;
  v13 = 0LL;
  *a4 = v10;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  return (unsigned int)IconFromLegacyShortcut;
}
