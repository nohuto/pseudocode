/*
 * XREFs of ?SetIsSynchronized@CCursorVisual@@QEAAJ_N@Z
 * Callers:
 *     ?ChangeCursorSynchronization@CWindowList@@QEAAJW4CursorSynchronization@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsSynchronized@CCursorVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CCursorVisual::SetIsSynchronized(CCursorVisualProxy **this, char a2, __int64 a3)
{
  int IsSynchronized; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsSynchronized = CCursorVisualProxy::SetIsSynchronized(this[2], a2, a3);
  v4 = IsSynchronized;
  if ( IsSynchronized >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    63LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
    (const char *)(unsigned int)IsSynchronized);
  return v4;
}
