/*
 * XREFs of ?GetMirroredBoundsPixels@CTileLayout@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z @ 0x1805963B4
 * Callers:
 *     ??$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@Z @ 0x180592FA8 (--$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@-$CTileLayoutContainer@VCTileLayoutGroup.c)
 *     _lambda_3fe8b81286084d6b1a87e4583440b00a_::operator() @ 0x180593298 (_lambda_3fe8b81286084d6b1a87e4583440b00a_--operator().c)
 *     ?GetGroupBounds@CTileLayout@@UEAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x180595700 (-GetGroupBounds@CTileLayout@@UEAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CTileLayout::GetMirroredBoundsPixels(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r10d
  int v4; // r9d
  int v5; // eax
  bool v6; // zf
  int v7; // r8d
  int v8; // eax

  v3 = a3[20];
  v4 = a3[24];
  v5 = a3[22];
  a2[1] = 0;
  v6 = *(_DWORD *)(a1 + 24) == 1;
  *a2 = v3;
  v7 = v3 + v5;
  a2[3] = v4;
  a2[2] = v3 + v5;
  if ( v6 )
  {
    v8 = *(_DWORD *)(a1 + 496) - v7;
    *a2 = v8;
    a2[2] = v8 + v7 - v3;
  }
  return a2;
}
