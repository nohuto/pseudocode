/*
 * XREFs of ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@Geometry@@@Z @ 0x180593F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIPEAUCRect@Geometry@@W4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@3@@Z @ 0x180593DE0 (-CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIPEAUCRect@Geometry@@W4GRID_SCALED_COORDINATE_SPA.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z @ 0x180596830 (-GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z.c)
 */

int __fastcall CTileLayout::CalculateScaledTileBounds(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        float *a5)
{
  int result; // eax
  unsigned int v10; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-40h] BYREF

  v11[0] = 0LL;
  v11[1] = 0LL;
  result = CTileLayout::GetItemData(a1 - 8);
  if ( result >= 0 )
  {
    result = CTileLayout::GetTowerIdForTile((CTileLayout *)(a1 - 8), a3, &v10);
    if ( result >= 0 )
      return CTileLayout::CalculateScaledTileBounds(a1, a2, v10, (unsigned int *)v11, a4, a5);
  }
  return result;
}
