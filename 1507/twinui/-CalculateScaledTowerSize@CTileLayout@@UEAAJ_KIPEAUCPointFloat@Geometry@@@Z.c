/*
 * XREFs of ?CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x1805941C0
 * Callers:
 *     ?CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z @ 0x1805939C0 (-CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z.c)
 *     ?CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180593C30 (-CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 *     ?CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z @ 0x180594030 (-CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z.c)
 *     ?CalculateUnscaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180594460 (-CalculateUnscaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 *     ?_CalculateScaledTowerRTLOffsetX@CTileLayout@@AEAAJ_KIPEAM@Z @ 0x1805971C0 (-_CalculateScaledTowerRTLOffsetX@CTileLayout@@AEAAJ_KIPEAM@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180596790 (-GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayout::CalculateScaledTowerSize(
        CTileLayout *this,
        unsigned __int64 a2,
        unsigned int a3,
        struct Geometry::CPointFloat *a4)
{
  char *v4; // rbx
  int TowerBounds; // ecx
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF

  v4 = (char *)this - 8;
  v11 = *(_QWORD *)((char *)this + 188);
  v10 = *(_QWORD *)((char *)this + 92);
  v12 = 0LL;
  TowerBounds = CTileLayout::GetTowerBounds(
                  (CTileLayout *)((char *)this - 8),
                  a2,
                  a3,
                  0,
                  (struct Geometry::CRect *)&v12);
  if ( TowerBounds >= 0 )
  {
    TowerBounds = 0;
    v7 = (__m128)COERCE_UNSIGNED_INT((float)(DWORD2(v12) - v12));
    v8 = (__m128)COERCE_UNSIGNED_INT((float)(HIDWORD(v12) - DWORD1(v12)));
    v7.m128_f32[0] = (float)(v7.m128_f32[0] / (float)SHIDWORD(v11))
                   * (float)((float)(int)HIDWORD(*(_QWORD *)(v4 + 196)) * 0.93000001);
    v8.m128_f32[0] = (float)(v8.m128_f32[0] / (float)SHIDWORD(v10))
                   * (float)((float)(int)HIDWORD(*(_QWORD *)(v4 + 100)) * 0.93000001);
    *(_QWORD *)a4 = _mm_unpacklo_ps(v7, v8).m128_u64[0];
  }
  return (unsigned int)TowerBounds;
}
