/*
 * XREFs of ?GetTowerBounds@CTileLayout@@W7EAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180161AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTileLayout::GetTowerBounds(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        bool a4,
        struct Geometry::CRect *a5)
{
  return CTileLayout::GetTowerBounds((CTileLayout *)(a1 - 8), a2, a3, a4, a5);
}
