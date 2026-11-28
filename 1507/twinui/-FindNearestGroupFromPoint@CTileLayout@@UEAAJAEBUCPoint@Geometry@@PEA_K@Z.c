/*
 * XREFs of ?FindNearestGroupFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEA_K@Z @ 0x1805949C0
 * Callers:
 *     ?FindNearestGroupFromPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@PEA_K@Z @ 0x180161760 (-FindNearestGroupFromPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@PEA_K@Z.c)
 * Callees:
 *     ??$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@Z @ 0x180592FA8 (--$ForEach@V_lambda_6afcf0ac34c48e9a75a419c9cca0396d_@@@-$CTileLayoutContainer@VCTileLayoutGroup.c)
 *     ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668 (-GetFirst@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CTileLayout::FindNearestGroupFromPoint(
        CTileLayout *this,
        const struct Geometry::CPoint *a2,
        unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  __int128 v6; // [rsp+20h] [rbp-60h]
  __int128 v7; // [rsp+30h] [rbp-50h]
  _OWORD v8[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v9; // [rsp+70h] [rbp-10h]
  unsigned int v10; // [rsp+90h] [rbp+10h] BYREF
  unsigned __int64 *v11; // [rsp+A0h] [rbp+20h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  v11 = a3;
  v12 = 0x7FFFFFFF;
  v10 = -2147467259;
  if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetFirst((char *)this + 64, a3, a3, this) >= 0 )
  {
    *(_QWORD *)&v6 = v3;
    *(_QWORD *)&v7 = &v12;
    *((_QWORD *)&v6 + 1) = v4;
    *((_QWORD *)&v7 + 1) = &v11;
    v8[0] = v6;
    v9 = &v10;
    v8[1] = v7;
    CTileLayoutContainer<CTileLayoutGroup>::ForEach<_lambda_6afcf0ac34c48e9a75a419c9cca0396d_>(
      (_QWORD *)(v3 + 64),
      (__int64)v8);
  }
  return v10;
}
