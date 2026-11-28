/*
 * XREFs of ??1TILE_RENDERING_DATA@@QEAA@XZ @ 0x18032BFA4
 * Callers:
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 *     ??_ECTileItem@@MEAAPEAXI@Z @ 0x180331260 (--_ECTileItem@@MEAAPEAXI@Z.c)
 *     ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0 (-DetermineTileSimilarity@CTileItem@@UEAA-AW4TILE_SIMILARITY@@PEAUITileItem@@@Z.c)
 *     ??_ECFileSystemTileItem@@MEAAPEAXI@Z @ 0x1803354A0 (--_ECFileSystemTileItem@@MEAAPEAXI@Z.c)
 *     ??_GCTileRenderingData@@EEAAPEAXI@Z @ 0x180335BC0 (--_GCTileRenderingData@@EEAAPEAXI@Z.c)
 *     ??_GCFileSystemTileRenderingData@@UEAAPEAXI@Z @ 0x1803396F0 (--_GCFileSystemTileRenderingData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall TILE_RENDERING_DATA::~TILE_RENDERING_DATA(TILE_RENDERING_DATA *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
