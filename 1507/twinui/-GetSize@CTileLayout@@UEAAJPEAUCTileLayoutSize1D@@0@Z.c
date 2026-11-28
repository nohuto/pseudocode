/*
 * XREFs of ?GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180117DF0
 * Callers:
 *     ?_OnLayoutSizeChanged@CTileController@@AEAAXXZ @ 0x180115384 (-_OnLayoutSizeChanged@CTileController@@AEAAXXZ.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_CalculateRealizationRegionAroundSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@MH@Z @ 0x1801166EC (-_CalculateRealizationRegionAroundSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AEBU23@MH.c)
 *     ?GetSize@CTileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180161A40 (-GetSize@CTileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetSize(CTileLayout *this, struct CTileLayoutSize1D *a2, struct CTileLayoutSize1D *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 28) )
    return 2147549183LL;
  if ( a2 )
    *(_QWORD *)a2 = *(_QWORD *)((char *)this + 492);
  if ( a3 )
    *(_QWORD *)a3 = *(_QWORD *)((char *)this + 500);
  return result;
}
