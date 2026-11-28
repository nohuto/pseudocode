/*
 * XREFs of ?_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ @ 0x1802EBCB0
 * Callers:
 *     ?_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z @ 0x1802EB72C (-_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z.c)
 * Callees:
 *     ?Intersection@CRectFloat@Geometry@@QEBA?AU12@AEBU12@@Z @ 0x1802EAFB4 (-Intersection@CRectFloat@Geometry@@QEBA-AU12@AEBU12@@Z.c)
 *     ?Union@CRectFloat@Geometry@@QEBA?AU12@AEBU12@@Z @ 0x1802EB574 (-Union@CRectFloat@Geometry@@QEBA-AU12@AEBU12@@Z.c)
 *     ?_CalculateClippingBounds@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB5DC (-_CalculateClippingBounds@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 *     ?_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB7D8 (-_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 */

__int64 __fastcall CGridTower::_RecalculateClippingScaleFactors(CGridTower *this)
{
  int v2; // edi
  float Height; // xmm6_4
  int Width; // eax
  bool v5; // cc
  float v6; // xmm0_4
  __int32 v7; // xmm1_4
  __m128i v8; // xmm6
  __m128i v10; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  float v12[4]; // [rsp+40h] [rbp-20h] BYREF

  v11 = 0LL;
  v2 = CGridTower::_CalculateClippingBounds(this, (struct Geometry::CRectFloat *)&v11);
  if ( v2 >= 0 )
  {
    Height = (float)(int)DirectUI::Element::GetHeight(this);
    Width = DirectUI::Element::GetWidth(this);
    v5 = *((_DWORD *)this + 65) <= 0;
    v6 = *(float *)&v11;
    *(float *)&v7 = *((float *)&v11 + 1) / Height;
    *((_BYTE *)this + 269) = 0;
    v10.m128i_i32[1] = v7;
    *(float *)v10.m128i_i32 = v6 / (float)Width;
    *(float *)&v10.m128i_i32[3] = *((float *)&v11 + 3) / Height;
    *(float *)&v10.m128i_i32[2] = *((float *)&v11 + 2) / (float)Width;
    if ( v5 && (!*((_BYTE *)this + 268) || *((_DWORD *)this + 68)) )
    {
      v8 = v10;
    }
    else
    {
      v8 = _mm_loadu_si128((const __m128i *)Geometry::CRectFloat::Union(
                                              (float *)v10.m128i_i32,
                                              (float *)&v11,
                                              (float *)this + 82));
      *((_BYTE *)this + 269) = 1;
      v10 = v8;
    }
    if ( *((_BYTE *)this + 268) )
    {
      v11 = _xmm;
      v8 = _mm_loadu_si128((const __m128i *)Geometry::CRectFloat::Union((float *)v10.m128i_i32, v12, (float *)&v11));
      *((_BYTE *)this + 269) = 1;
      v10 = v8;
    }
    if ( *((_BYTE *)this + 269) )
    {
      v11 = 0uLL;
      v2 = CGridTower::_CalculateClippingScaleFactorsMaximum(this, (struct Geometry::CRectFloat *)&v11);
      if ( v2 >= 0 )
        v8 = _mm_loadu_si128((const __m128i *)Geometry::CRectFloat::Intersection(
                                                (float *)v10.m128i_i32,
                                                v12,
                                                (float *)&v11));
    }
    *(__m128i *)((char *)this + 328) = v8;
  }
  return (unsigned int)v2;
}
