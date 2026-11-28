/*
 * XREFs of ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x180502B74
 * Callers:
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180501310 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QEBANPEBUtagRECT@@@Z @ 0x180502A70 (-_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QEBANPEBUtagRE.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        const struct tagRECT *a2)
{
  RECT *v3; // rbx
  struct tagRECT v4; // xmm0
  LONG top; // edx
  LONG v7; // eax
  LONG left; // edx
  LONG right; // ecx
  LONG v10; // eax
  double v11; // xmm6_8
  double v12; // xmm0_8
  struct tagRECT *p_rcSrc2; // r8
  struct tagRECT v14; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-30h] BYREF

  v3 = (RECT *)((char *)this + 8);
  v4 = *(struct tagRECT *)((char *)this + 8);
  top = a2->top;
  v14 = v4;
  if ( *((_DWORD *)this + 3) == top )
  {
    v14.bottom = a2->bottom;
  }
  else
  {
    v7 = v14.top;
    if ( *((_DWORD *)this + 5) == a2->bottom )
      v7 = top;
    v14.top = v7;
  }
  left = a2->left;
  right = a2->right;
  rcSrc2 = v4;
  if ( v3->left == left )
  {
    rcSrc2.right = right;
  }
  else
  {
    v10 = rcSrc2.left;
    if ( *((_DWORD *)this + 4) == right )
      v10 = left;
    rcSrc2.left = v10;
  }
  v11 = CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(this, &rcSrc2);
  v12 = CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(this, &v14);
  p_rcSrc2 = &v14;
  if ( v12 <= v11 )
    p_rcSrc2 = &rcSrc2;
  SubtractRect(v3, v3, p_rcSrc2);
}
