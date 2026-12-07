/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callees:
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdx
  double v5; // xmm6_8
  Interpolators::CTileAnimationInterpolator **v6; // rbp
  __int64 result; // rax
  unsigned int v8; // esi
  Interpolators::CTileAnimationInterpolator *v9; // rcx
  unsigned int v10; // r14d
  Interpolators::CTileAnimationInterpolator *v11; // rcx
  unsigned int v12; // edi
  double v13; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)this;
  v4 = a2 - *(_QWORD *)(*(_QWORD *)this + 72LL);
  if ( v4 < 0 )
  {
    v5 = (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1)) + (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1));
  }
  else
  {
    v5 = (double)(int)v4;
  }
  v13 = 0.0;
  v6 = *(Interpolators::CTileAnimationInterpolator ***)(v2 + 104);
  result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v6[3], v5, &v13);
  if ( (int)result >= 0 )
  {
    v8 = 0;
    v9 = v6[1];
    v10 = (int)(v13 + 0.5);
    if ( v9 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v9, v5, &v13);
      if ( (int)result < 0 )
      {
        return result;
      }
      v8 = (int)(v13 + 0.5);
    }
    v11 = v6[2];
    v12 = 0;
    if ( v11 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v11, v5, &v13);
      if ( (int)result < 0 )
      {
        return result;
      }
      v12 = (int)(v13 + 0.5);
    }
    result = CopyTileAnimationUtils::SetElementAlpha(
               *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
               (struct DirectUI::Element *)v8);
    if ( (int)result >= 0 )
    {
      result = CopyTileAnimationUtils::SetElementAlpha(
                 *(CopyTileAnimationUtils **)(*(_QWORD *)this + 32LL),
                 (struct DirectUI::Element *)v8);
      if ( (int)result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementHeight(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                   (struct DirectUI::Element *)v10);
        if ( (int)result >= 0 )
        {
          result = CopyTileAnimationUtils::SetElementAlpha(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                     (struct DirectUI::Element *)v12);
          if ( (int)result >= 0 )
          {
            result = CopyTileAnimationUtils::SetElementAlpha(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 48LL),
                       (struct DirectUI::Element *)v12);
            if ( (int)result >= 0 )
            {
              return CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                       (struct DirectUI::Element *)v10);
            }
          }
        }
      }
    }
  }
  return result;
}
