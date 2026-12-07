/*
 * XREFs of ?SetDesktopId@CDesktopThumbnailBase@@QEAAJ_K@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 *     ?FreezeDesktopThumbnail@CDesktopThumbnail@@SAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 */

__int64 __fastcall CDesktopThumbnailBase::SetDesktopId(CDesktopThumbnailBase *this, __int64 a2)
{
  *((_QWORD *)this + 27) = a2;
  return CDesktopThumbnailBase::UpdateWindowClones(this);
}
