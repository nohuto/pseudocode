/*
 * XREFs of ?OnSystemBackdropUpdated@CWindowData@@QEAAXXZ
 * Callers:
 *     ?SetSystemBackdropType@CWindowList@@UEAAJPEAUIDwmWindow@@W4SYSTEMBACKDROP_TYPE@@@Z
 * Callees:
 *     ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 */

void __fastcall CWindowData::OnSystemBackdropUpdated(CWindowData *this)
{
  CTopLevelWindow *v1; // rcx

  v1 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    CTopLevelWindow::OnSystemBackdropUpdated(v1);
  }
}
