/*
 * XREFs of ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

void __fastcall CIndirectTouchVisual::UpdateOpacityAndSource(CImage **this)
{
  CVisual::SetOpacity((CVisual *)this, *((float *)this + 67));
  CImage::SetBitmapSource(this[38], *((struct CBitmapSource **)this[39] + *((unsigned int *)this + 68)));
}
