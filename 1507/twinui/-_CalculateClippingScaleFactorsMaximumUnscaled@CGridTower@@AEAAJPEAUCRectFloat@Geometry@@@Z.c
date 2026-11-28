/*
 * XREFs of ?_CalculateClippingScaleFactorsMaximumUnscaled@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB934
 * Callers:
 *     ?_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB7D8 (-_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridTower::_CalculateClippingScaleFactorsMaximumUnscaled(
        CGridTower *this,
        struct Geometry::CRectFloat *a2)
{
  float Height; // xmm6_4
  int Width; // eax
  __int64 v6; // rdi
  float v7; // xmm7_4
  __int64 result; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  int v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+54h] [rbp+Ch]
  int v13; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+64h] [rbp+1Ch]

  Height = (float)(int)DirectUI::Element::GetHeight(this);
  Width = DirectUI::Element::GetWidth(this);
  v6 = *((_QWORD *)this + 25);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v7 = (float)Width;
  result = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 120LL))(v6, &v11, &v13);
  if ( (int)result >= 0 )
  {
    v9 = _mm_cvtsi32_si128(v12);
    v10 = _mm_cvtsi32_si128(v14);
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = 0;
    *((float *)a2 + 2) = _mm_cvtepi32_ps(v9).m128_f32[0] / v7;
    *((float *)a2 + 3) = _mm_cvtepi32_ps(v10).m128_f32[0] / Height;
  }
  return result;
}
