/*
 * XREFs of ?OnPointerUp@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CF870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804CEB50 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 *     ?UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804D05B0 (-UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::OnPointerUp(
        WindowArrangementView *this,
        __int64 a2,
        const struct Geometry::CPoint *a3)
{
  WindowArrangementView *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
    return 0LL;
  v3 = (WindowArrangementView *)((char *)this - 24);
  WindowArrangementView::UpdateDragData((WindowArrangementView *)((char *)this - 24), a3);
  v4 = WindowArrangementView::EndDrag(v3, 1);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF0,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
