/*
 * XREFs of ?OnCaptureChanged@WindowArrangementView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WindowArrangementView::OnCaptureChanged(WindowArrangementView *this)
{
  WindowArrangementView *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (WindowArrangementView *)((char *)this - 32);
  if ( *((_BYTE *)v1 + 314) )
  {
    return 0LL;
  }
  v2 = WindowArrangementView::EndDrag(v1, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      417LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
