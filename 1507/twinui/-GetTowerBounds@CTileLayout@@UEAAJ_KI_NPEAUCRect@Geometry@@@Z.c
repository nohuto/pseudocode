/*
 * XREFs of ?GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180596790
 * Callers:
 *     ?GetTowerBounds@CTileLayout@@W7EAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180161AC0 (-GetTowerBounds@CTileLayout@@W7EAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 *     ?CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z @ 0x1805939C0 (-CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z.c)
 *     ?CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180593C30 (-CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 *     ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIPEAUCRect@Geometry@@W4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@3@@Z @ 0x180593DE0 (-CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIPEAUCRect@Geometry@@W4GRID_SCALED_COORDINATE_SPA.c)
 *     ?CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x1805941C0 (-CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z.c)
 *     ?CalculateUnscaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180594460 (-CalculateUnscaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z @ 0x18059BCD4 (-GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetTowerBounds(
        CTileLayout *this,
        __int64 a2,
        unsigned int a3,
        bool a4,
        struct Geometry::CRect *a5)
{
  struct Geometry::CRect *v5; // rbx
  int TowerBoundsById; // edx
  bool v10; // r8
  struct Geometry::CRect *v11; // rdi
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = a2;
  v5 = a5;
  a5 = 0LL;
  *(_OWORD *)v5 = 0LL;
  TowerBoundsById = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v16, &a5);
  if ( TowerBoundsById >= 0 )
  {
    v10 = a4;
    v11 = a5;
    TowerBoundsById = CTileLayoutGroup::GetTowerBoundsById(a5, a3, v10, (CTileLayout *)((char *)this + 108), v5);
    if ( *((_DWORD *)this + 6) == 1 )
    {
      v12 = *((_DWORD *)v5 + 2);
      v13 = HIDWORD(*(_QWORD *)((char *)v11 + 84)) - v12;
      v14 = v12 - *(_DWORD *)v5;
      *(_DWORD *)v5 = v13;
      *((_DWORD *)v5 + 2) = v13 + v14;
    }
  }
  return (unsigned int)TowerBoundsById;
}
