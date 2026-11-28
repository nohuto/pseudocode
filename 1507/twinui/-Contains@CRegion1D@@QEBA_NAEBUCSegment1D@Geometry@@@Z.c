/*
 * XREFs of ?Contains@CRegion1D@@QEBA_NAEBUCSegment1D@Geometry@@@Z @ 0x1801152BC
 * Callers:
 *     ?_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z @ 0x18011646C (-_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z.c)
 *     ?IsVisibleRealized@CTileController@@UEAA_NXZ @ 0x18058D210 (-IsVisibleRealized@CTileController@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegion1D::Contains(CRegion1D *this, const struct Geometry::CSegment1D *a2)
{
  return *(_DWORD *)a2 >= *((_DWORD *)this + 2) && *((_DWORD *)a2 + 1) <= *((_DWORD *)this + 3)
      || *(_DWORD *)a2 >= *((_DWORD *)this + 4) && *((_DWORD *)a2 + 1) <= *((_DWORD *)this + 5);
}
