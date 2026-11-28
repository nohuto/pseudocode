/*
 * XREFs of ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIPEAUCRect@Geometry@@W4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@3@@Z @ 0x180593DE0
 * Callers:
 *     ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@Geometry@@@Z @ 0x180593F70 (-CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@G.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180593C30 (-CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 *     ?GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180596790 (-GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 */

int __fastcall CTileLayout::CalculateScaledTileBounds(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        int a5,
        float *a6)
{
  int v7; // eax
  __m128i v9; // xmm9
  __m128i v11; // xmm10
  float v12; // xmm6_4
  float v13; // xmm9_4
  __m128i v14; // xmm8
  float v15; // xmm10_4
  float v16; // xmm7_4
  float v17; // xmm8_4
  int result; // eax
  float v19; // xmm0_4
  float v20; // xmm7_4
  float v21; // xmm8_4
  __int64 v22; // [rsp+38h] [rbp-49h] BYREF
  __int128 v23; // [rsp+40h] [rbp-41h] BYREF

  v7 = a4[2] - *a4;
  v9 = _mm_cvtsi32_si128(*a4);
  v11 = _mm_cvtsi32_si128(a4[1]);
  v12 = 0.0;
  v22 = 0LL;
  v13 = _mm_cvtepi32_ps(v9).m128_f32[0];
  v14 = _mm_cvtsi32_si128(a4[3] - a4[1]);
  v15 = _mm_cvtepi32_ps(v11).m128_f32[0];
  LODWORD(v23) = (int)v13;
  v16 = (float)v7;
  LODWORD(v17) = _mm_cvtepi32_ps(v14).m128_u32[0];
  DWORD1(v23) = (int)v15;
  result = CTileLayout::CalculateScaledPosition(a1, a2, a3, v23, &v22);
  if ( result >= 0 )
  {
    v19 = 0.0;
    v20 = v16 * 0.93000001;
    v21 = v17 * 0.93000001;
    switch ( a5 )
    {
      case 2:
        v12 = *(float *)&v22 - v13;
        v19 = *((float *)&v22 + 1) - v15;
        break;
      case 1:
        v12 = *(float *)&v22;
        v19 = *((float *)&v22 + 1);
        break;
      case 0:
        v23 = 0LL;
        result = CTileLayout::GetTowerBounds((CTileLayout *)(a1 - 8), a2, a3, 0, (struct Geometry::CRect *)&v23);
        if ( result < 0 )
          return result;
        v12 = (float)(int)v23 + *(float *)&v22;
        v19 = (float)SDWORD1(v23) + *((float *)&v22 + 1);
        break;
    }
    *a6 = v12;
    a6[1] = v19;
    a6[2] = v12 + v20;
    a6[3] = v19 + v21;
  }
  return result;
}
