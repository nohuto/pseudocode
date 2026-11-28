/*
 * XREFs of ?GetTowerBounds@CPagedFileLayout@@W7EAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x1801620F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetTowerBounds(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        bool a4,
        struct Geometry::CRect *a5)
{
  return CPagedFileLayout::GetTowerBounds((CPagedFileLayout *)(a1 - 8), a2, a3, a4, a5);
}
