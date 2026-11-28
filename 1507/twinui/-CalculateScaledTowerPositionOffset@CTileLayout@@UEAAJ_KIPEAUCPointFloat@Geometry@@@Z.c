/*
 * XREFs of ?CalculateScaledTowerPositionOffset@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x180594190
 * Callers:
 *     ?CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z @ 0x1805939C0 (-CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z.c)
 *     ?CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z @ 0x180594030 (-CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z.c)
 * Callees:
 *     ?CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180593C30 (-CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 */

__int64 __fastcall CTileLayout::CalculateScaledTowerPositionOffset(
        CTileLayout *this,
        unsigned __int64 a2,
        unsigned int a3,
        struct Geometry::CPointFloat *a4)
{
  return CTileLayout::CalculateScaledPosition((__int64)this, a2, a3, 0LL, a4);
}
