/*
 * XREFs of ??$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@Z @ 0x180592FA8
 * Callers:
 *     ?FindNearestGroupFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEA_K@Z @ 0x1805949C0 (-FindNearestGroupFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x1802EDE44 (-GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z.c)
 *     ?GetMirroredBoundsPixels@CTileLayout@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z @ 0x1805963B4 (-GetMirroredBoundsPixels@CTileLayout@@AEAA-AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z.c)
 */

void __fastcall CTileLayoutContainer<CTileLayoutGroup>::ForEach<_lambda_6afcf0ac34c48e9a75a419c9cca0396d_>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 i; // rbx
  _QWORD *v5; // r14
  int NearestEdgeToPointDistanceSquared; // eax
  _DWORD *v7; // rcx
  _BYTE v8[16]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD **)(*a1 + 8 * i);
    CTileLayout::GetMirroredBoundsPixels(*(_QWORD *)a2, v8, v5);
    NearestEdgeToPointDistanceSquared = Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
                                          (Geometry::CRect *)v8,
                                          *(const struct tagPOINT **)(a2 + 8));
    v7 = *(_DWORD **)(a2 + 16);
    if ( NearestEdgeToPointDistanceSquared < *v7 )
    {
      *v7 = NearestEdgeToPointDistanceSquared;
      ***(_QWORD ***)(a2 + 24) = *v5;
      **(_DWORD **)(a2 + 32) = 0;
    }
  }
}
