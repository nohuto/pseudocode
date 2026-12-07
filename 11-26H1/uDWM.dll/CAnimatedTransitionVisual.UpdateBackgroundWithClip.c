/*
 * XREFs of ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?ApplyViewportTransformForClippedView@CSurfaceBrush@@QEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::UpdateBackgroundWithClip(CAnimatedTransitionVisual *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  rc = *(tagRECT *)((char *)this + 792);
  v2 = RoundToNearestInt(*((float *)this + 173));
  v3 = RoundToNearestInt(*((float *)this + 172));
  OffsetRect(&rc, v3, v2);
  v4 = CSurfaceBrush::ApplyViewportTransformForClippedView(
         (CAnimatedTransitionVisual *)((char *)this + 520),
         (const struct tagRECT *)((char *)this + 776),
         &rc);
  if ( v4 < 0 )
  {
    v6 = 1017LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
         (__int64)this + 8,
         *((__int64 ***)this + 65),
         v5);
  if ( v4 < 0 )
  {
    v6 = 1018LL;
    goto LABEL_3;
  }
  CRectangleVisual::SetRect((CAnimatedTransitionVisual *)((char *)this + 8), &rc);
  return 0LL;
}
