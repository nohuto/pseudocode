/*
 * XREFs of ?SetPosition@CCursorVisual@@QEAAJHH@Z
 * Callers:
 *     ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CCursorVisualProxy@@QEAAJHH@Z
 */

__int64 __fastcall CCursorVisual::SetPosition(CCursorVisualProxy **this, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CCursorVisualProxy::SetPosition(this[2], a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
