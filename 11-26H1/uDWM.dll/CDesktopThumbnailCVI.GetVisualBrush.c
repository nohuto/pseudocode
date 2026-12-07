/*
 * XREFs of ?GetVisualBrush@CDesktopThumbnailCVI@@QEAAJPEAVCVisualBrush@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?Clone@CVisualBrush@@QEBAJPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDesktopThumbnailCVI::GetVisualBrush(CDesktopThumbnailCVI *this, struct CVisualBrush *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CDesktopThumbnailCVI::_EnsureResources(this);
  if ( v4 < 0 )
  {
    v7 = 602LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CVisualBrush::Clone((CDesktopThumbnailCVI *)((char *)this + 24), a2, v5, v6);
  if ( v4 < 0 )
  {
    v7 = 604LL;
    goto LABEL_3;
  }
  return 0LL;
}
