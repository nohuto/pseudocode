/*
 * XREFs of ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 */

unsigned int *__fastcall KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
        _OWORD *a1,
        const struct Windows::Foundation::Rect *a2,
        KeyboardHosting *a3)
{
  float *v3; // r8
  unsigned int *v4; // r9
  __m128i v6; // xmm0
  float v7; // xmm1_4

  *a1 = *(_OWORD *)a2;
  if ( !KeyboardHosting::IsRectNull(a3, a2) )
  {
    *v4 += (int)*v3;
    v6 = _mm_cvtsi32_si128(*v4);
    v4[1] += (int)v3[1];
    v7 = (float)(int)v4[1] + v3[3];
    v4[2] = (int)(float)(_mm_cvtepi32_ps(v6).m128_f32[0] + v3[2]);
    v4[3] = (int)v7;
  }
  return v4;
}
