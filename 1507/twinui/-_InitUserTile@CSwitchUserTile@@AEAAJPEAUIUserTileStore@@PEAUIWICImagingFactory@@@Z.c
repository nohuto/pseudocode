/*
 * XREFs of ?_InitUserTile@CSwitchUserTile@@AEAAJPEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CED4
 * Callers:
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18010AE18 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18010AF30 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18010AFF4 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchUserTile::_InitUserTile(
        CSwitchUserTile *this,
        struct IUserTileStore *a2,
        struct IWICImagingFactory *a3)
{
  int ScaleFactorForPart; // eax
  int v7; // kr00_4
  int v8; // ebx
  void *v9; // rcx
  struct IWICBitmapSource **v11; // [rsp+20h] [rbp-20h]
  struct tagSIZE v12; // [rsp+30h] [rbp-10h]
  struct IWICBitmapSource *v13; // [rsp+70h] [rbp+30h] BYREF
  struct IWICBitmapSource *v14; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
  pv = 0LL;
  v7 = 40 * ScaleFactorForPart;
  v8 = (*(__int64 (__fastcall **)(struct IUserTileStore *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a2 + 88LL))(
         a2,
         *((_QWORD *)this + 3),
         (unsigned int)(40 * ScaleFactorForPart / 100),
         &pv);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = LoadImageWithWIC(a3, (__int64)pv, 2, &v14, (struct IWICBitmapDecoder *)v11);
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v12.cx = v7 / 100;
      v12.cy = v7 / 100;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v8 = ScaleImageWithWIC((struct IWICBitmapSource **)a3, v14, v12, 1, &v13);
      if ( v8 >= 0 )
        v8 = ConvertWICBitmapToHBITMAP(a3, v13, (HBITMAP *)this + 73);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)v8;
}
