/*
 * XREFs of ?CreateTileRenderingDataForAppId@CStaticTileDataFactory@@UEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 */

__int64 __fastcall CStaticTileDataFactory::CreateTileRenderingDataForAppId(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        void *ppv)
{
  _QWORD *v9; // rdi
  HRESULT TileRenderingDataFromUnknown; // ebx

  v9 = ppv;
  ppv = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  TileRenderingDataFromUnknown = SHCreateItemInKnownFolder(
                                   &FOLDERID_AppsFolder,
                                   0x4000u,
                                   a2,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &ppv);
  if ( TileRenderingDataFromUnknown >= 0 )
    TileRenderingDataFromUnknown = CStaticTileDataFactory::CreateTileRenderingDataFromUnknown(
                                     a1,
                                     ppv,
                                     a3,
                                     a4,
                                     a5,
                                     a6,
                                     a7,
                                     a8,
                                     v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)TileRenderingDataFromUnknown;
}
