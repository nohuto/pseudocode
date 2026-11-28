/*
 * XREFs of ?GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z @ 0x180323E24
 * Callers:
 *     ?_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x1803336D4 (-_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z.c)
 *     ?Run@CAppSpaceLoadTask@@UEAAJXZ @ 0x1803367C0 (-Run@CAppSpaceLoadTask@@UEAAJXZ.c)
 *     ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803521B4 (-_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE.c)
 *     ?_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z @ 0x18035F2E4 (-_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1801BD2CC (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall TileUtils::GetThumbnailCacheIdFromShellItem(
        TileUtils *this,
        LARGE_INTEGER *a2,
        unsigned __int64 *a3)
{
  __int64 v5; // rdi
  PROPERTYKEY v7; // [rsp+30h] [rbp-20h] BYREF
  struct IPropertyStore *v8; // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF

  v9 = 0LL;
  a2->QuadPart = 0LL;
  if ( this )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (**(int (__fastcall ***)(TileUtils *, GUID *, __int64 *))this)(
           this,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v9) >= 0 )
    {
      v8 = 0LL;
      v5 = v9;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v5 + 80LL))(
             v5,
             &PKEY_ThumbnailCacheId,
             1LL) >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, v8);
        v7 = PKEY_ThumbnailCacheId;
        CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v10, (__int128 *)&v7, a2);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v10);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return 0LL;
}
