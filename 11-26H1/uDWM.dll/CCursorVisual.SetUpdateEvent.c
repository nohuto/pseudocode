/*
 * XREFs of ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Do_call
 *     std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_38_::_lambda_2__void_::_Do_call
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetUpdateEvent@CCursorVisualProxy@@QEAAJPEAX@Z
 */

__int64 __fastcall CCursorVisual::SetUpdateEvent(CCursorVisualProxy **this, void *a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CCursorVisualProxy::SetUpdateEvent(this[2], a2);
  v3 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    78LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
