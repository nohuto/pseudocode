/*
 * XREFs of ?OnAlphaUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 */

__int64 __fastcall CWindowIconic::OnAlphaUpdated(CWindowIconic *this, char a2)
{
  *(_BYTE *)(*((_QWORD *)this + 10) + 408LL) = *(_BYTE *)(*((_QWORD *)this + 9) + 408LL);
  CTopLevelWindow::OnSourceConstantAlphaUpdated(*((CTopLevelWindow **)this + 11));
  if ( a2 )
  {
    CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
  }
  return 0LL;
}
