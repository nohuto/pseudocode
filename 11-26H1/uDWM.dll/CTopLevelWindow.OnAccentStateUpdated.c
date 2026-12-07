/*
 * XREFs of ?OnAccentStateUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?UpdateAccentState@CWindowList@@QEAAXXZ
 * Callees:
 *     ?UpdateStyle@CProjectionBorderVisual@@QEAAXXZ
 */

void __fastcall CTopLevelWindow::OnAccentStateUpdated(CTopLevelWindow *this)
{
  CProjectionBorderVisual *v1; // rcx

  v1 = (CProjectionBorderVisual *)*((_QWORD *)this + 30);
  if ( v1 )
  {
    CProjectionBorderVisual::UpdateStyle(v1);
  }
}
