/*
 * XREFs of ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetTitlebarHeight@CTopLevelWindow@@AEBAHXZ
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CTopLevelWindow::ResizeVisualToTitlebar(CTopLevelWindow *this, LONG *a2)
{
  LONG TitlebarHeight; // eax
  struct tagSIZE v6; // [rsp+38h] [rbp+10h] BYREF

  CVisual::SetInsetFromParentLeft((CVisual *)a2, 0);
  CVisual::SetInsetFromParentTop((CVisual *)a2, 0);
  CVisual::SetInsetFromParentRight((CVisual *)a2, 0);
  TitlebarHeight = CTopLevelWindow::GetTitlebarHeight(this);
  v6.cx = a2[16];
  v6.cy = TitlebarHeight;
  CVisual::SetSize((CVisual *)a2, &v6);
  return 0LL;
}
