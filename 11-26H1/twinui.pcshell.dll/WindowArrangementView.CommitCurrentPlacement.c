/*
 * XREFs of ?CommitCurrentPlacement@WindowArrangementView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowArrangementView::CommitCurrentPlacement(WindowArrangementView *this)
{
  char *v1; // rbx
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 48;
  v2 = *((_QWORD *)this + 7);
  if ( !v2 )
  {
    v3 = -2147019873;
    v4 = 539LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)v3);
    return v3;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  v3 = WindowArrangementView::CommitPlaceModeTap((__int64)v1, v5);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 540LL;
    goto LABEL_5;
  }
  return v3;
}
