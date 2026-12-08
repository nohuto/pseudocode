/*
 * XREFs of ?OnPointerUpdate@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowArrangementView::OnPointerUpdate(WindowArrangementView *this, __int64 a2, struct tagPOINT *a3)
{
  char *v3; // rdi
  __int64 v5; // rcx
  int updated; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)this - 32;
  if ( *((_BYTE *)this + 282) )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, *a3, 0LL);
  }
  v10 = *a3;
  updated = WindowArrangementView::UpdateView((__int64)v3, &v10, 0);
  v7 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      364LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)updated);
  }
  return v7;
}
