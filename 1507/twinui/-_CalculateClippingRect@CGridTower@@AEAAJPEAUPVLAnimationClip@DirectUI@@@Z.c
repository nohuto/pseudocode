/*
 * XREFs of ?_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z @ 0x1802EB72C
 * Callers:
 *     ?GetClippingRect@CGridTower@@QEAAXPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180149108 (-GetClippingRect@CGridTower@@QEAAXPEAV-$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@Dire.c)
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 * Callees:
 *     ?_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ @ 0x1802EBCB0 (-_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ.c)
 *     ?_ShouldRecalculateClippingScaleFactors@CGridTower@@AEAA_NXZ @ 0x1802EBEB8 (-_ShouldRecalculateClippingScaleFactors@CGridTower@@AEAA_NXZ.c)
 */

__int64 __fastcall CGridTower::_CalculateClippingRect(CGridTower *this, struct DirectUI::PVLAnimationClip *a2)
{
  int v4; // edi
  __m128 v5; // xmm0

  v4 = 0;
  if ( CGridTower::_ShouldRecalculateClippingScaleFactors(this)
    && (v4 = CGridTower::_RecalculateClippingScaleFactors(this), v4 < 0)
    || !*((_DWORD *)this + 68)
    || *((_BYTE *)this + 265) )
  {
    *(_QWORD *)((char *)a2 + 20) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
    *(_QWORD *)((char *)a2 + 28) = _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0];
  }
  else
  {
    v5 = (__m128)*((unsigned int *)this + 85);
    *(_QWORD *)((char *)a2 + 20) = _mm_unpacklo_ps(
                                     (__m128)*((unsigned int *)this + 82),
                                     (__m128)*((unsigned int *)this + 83)).m128_u64[0];
    *(_QWORD *)((char *)a2 + 28) = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 84), v5).m128_u64[0];
  }
  return (unsigned int)v4;
}
