/*
 * XREFs of ?_GetVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1801156E8
 * Callers:
 *     ?_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180115970 (-_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV-$CSimpleHashTable@.c)
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 * Callees:
 *     ?GetPredictedVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5C0 (-GetPredictedVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_GetVisibleSegment(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v3)(_QWORD); // rdi

  if ( *(char *)(a1 + 136) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), a2);
  }
  else
  {
    v3 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 152LL);
    if ( v3 == CTileView::GetPredictedVisibleSegment )
      CTileView::GetPredictedVisibleSegment(*(_QWORD *)(a1 + 80));
    else
      ((void (__fastcall *)(_QWORD, __int64))v3)(*(_QWORD *)(a1 + 80), a2);
  }
  return a2;
}
