/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801B4360
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801B42E4 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801B44E0 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z @ 0x1801B4504 (-InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18049EC44 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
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
  int v8; // r8d
  unsigned int v9; // esi
  Interpolators::CTileAnimationInterpolator *v10; // rcx
  unsigned int v11; // r14d
  Interpolators::CTileAnimationInterpolator *v12; // rcx
  unsigned int v13; // edi
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  double v19; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)this;
  v4 = a2 - *(_QWORD *)(*(_QWORD *)this + 72LL);
  if ( v4 < 0 )
    v5 = (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1)) + (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1));
  else
    v5 = (double)(int)v4;
  v19 = 0.0;
  v6 = *(Interpolators::CTileAnimationInterpolator ***)(v2 + 104);
  result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v6[3], v5, &v19);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    v10 = v6[1];
    v11 = (int)(v19 + 0.5);
    if ( v10 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v10, v5, &v19);
      if ( (int)result < 0 )
        return result;
      v9 = (int)(v19 + 0.5);
    }
    v12 = v6[2];
    v13 = 0;
    if ( v12 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v12, v5, &v19);
      if ( (int)result < 0 )
        return result;
      v13 = (int)(v19 + 0.5);
    }
    result = CopyTileAnimationUtils::SetElementAlpha(
               *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
               (struct DirectUI::Element *)v9,
               v8);
    if ( (int)result >= 0 )
    {
      result = CopyTileAnimationUtils::SetElementAlpha(
                 *(CopyTileAnimationUtils **)(*(_QWORD *)this + 32LL),
                 (struct DirectUI::Element *)v9,
                 v14);
      if ( (int)result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementHeight(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                   (struct DirectUI::Element *)v11,
                   v15);
        if ( (int)result >= 0 )
        {
          result = CopyTileAnimationUtils::SetElementAlpha(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                     (struct DirectUI::Element *)v13,
                     v16);
          if ( (int)result >= 0 )
          {
            result = CopyTileAnimationUtils::SetElementAlpha(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 48LL),
                       (struct DirectUI::Element *)v13,
                       v17);
            if ( (int)result >= 0 )
              return CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                       (struct DirectUI::Element *)v11,
                       v18);
          }
        }
      }
    }
  }
  return result;
}
