/*
 * XREFs of ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 * Callees:
 *     ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 */

__int64 __fastcall CWindowIconic::OnColorizationUpdated(CWindowIconic *this, char a2)
{
  *(_BYTE *)(*((_QWORD *)this + 10) + 737LL) ^= (*(_BYTE *)(*((_QWORD *)this + 9) + 737LL) ^ *(_BYTE *)(*((_QWORD *)this + 10) + 737LL)) & 0x40;
  CTopLevelWindow::OnColorizationUpdated(*((CTopLevelWindow **)this + 11));
  if ( a2 )
  {
    CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
  }
  return 0LL;
}
