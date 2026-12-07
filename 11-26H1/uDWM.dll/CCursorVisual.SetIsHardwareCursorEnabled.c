/*
 * XREFs of ?SetIsHardwareCursorEnabled@CCursorVisual@@QEAAJ_N@Z
 * Callers:
 *     ?ChangeCursorSynchronization@CWindowList@@QEAAJW4CursorSynchronization@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsHardwareCursorEnabled@CCursorVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CCursorVisual::SetIsHardwareCursorEnabled(CCursorVisualProxy **this, char a2, __int64 a3)
{
  int IsHardwareCursorEnabled; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsHardwareCursorEnabled = CCursorVisualProxy::SetIsHardwareCursorEnabled(this[2], a2, a3);
  v4 = IsHardwareCursorEnabled;
  if ( IsHardwareCursorEnabled >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    56LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
    (const char *)(unsigned int)IsHardwareCursorEnabled);
  return v4;
}
