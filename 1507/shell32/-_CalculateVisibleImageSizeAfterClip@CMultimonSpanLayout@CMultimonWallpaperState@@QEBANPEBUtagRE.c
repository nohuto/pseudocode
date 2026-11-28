/*
 * XREFs of ?_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QEBANPEBUtagRECT@@@Z @ 0x1804B996C
 * Callers:
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x1804B9D00 (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

double __fastcall CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        const struct tagRECT *a2)
{
  double v3; // xmm2_8
  double v4; // xmm0_8
  double v5; // xmm1_8
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  rcDst = *(tagRECT *)((char *)this + 8);
  SubtractRect(&rcDst, &rcDst, a2);
  v3 = (double)*(int *)this;
  v4 = (double)*((int *)this + 1);
  v5 = (double)(rcDst.right - rcDst.left) / v3;
  if ( (double)(rcDst.bottom - rcDst.top) / v4 <= v5 )
    v5 = (double)(rcDst.bottom - rcDst.top) / v4;
  return v4 * v5 * (v3 * v5);
}
