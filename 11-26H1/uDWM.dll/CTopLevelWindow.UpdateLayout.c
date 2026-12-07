/*
 * XREFs of ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateLayout(CTopLevelWindow *this, char a2)
{
  int updated; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CVisual::SetSize(*((CVisual **)this + 29), (const struct tagSIZE *)this + 8);
  updated = CContainerVisual::UpdateLayout(this, a2);
  v5 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4717LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)updated);
  return v5;
}
