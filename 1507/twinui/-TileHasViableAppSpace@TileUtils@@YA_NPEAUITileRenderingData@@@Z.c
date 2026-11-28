/*
 * XREFs of ?TileHasViableAppSpace@TileUtils@@YA_NPEAUITileRenderingData@@@Z @ 0x180324144
 * Callers:
 *     ?_GetBrandingForTile@CTileBrandingElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAW44@@Z @ 0x18035652C (-_GetBrandingForTile@CTileBrandingElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall TileUtils::TileHasViableAppSpace(TileUtils *this, struct ITileRenderingData *a2)
{
  bool v3; // di
  char v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(TileUtils *, char *))(*(_QWORD *)this + 80LL))(this, &v5) >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( (*(int (__fastcall **)(TileUtils *, __int64 *))(*(_QWORD *)this + 160LL))(this, &v6) >= 0 && !v6 )
      v3 = (v5 & 0x78) != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return v3;
}
