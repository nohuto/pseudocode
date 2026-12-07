/*
 * XREFs of ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::UpdateCursorDecorations(CWindowList *this, const struct tagPOINT *a2)
{
  struct tagPOINT *v3; // rcx
  int updated; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (struct tagPOINT *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    CVisual::SetOffset(v3, a2);
    updated = CFindMyMouseVisual::UpdateDisplaySpecificSettings(*((CFindMyMouseVisual **)this + 15));
    if ( updated < 0 )
    {
      v5 = 9007LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
    if ( updated < 0 )
    {
      v5 = 9012LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
