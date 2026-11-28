/*
 * XREFs of ?OnPointerUpdate@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CF8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804D05B0 (-UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::OnPointerUpdate(
        WindowArrangementView *this,
        __int64 a2,
        const struct Geometry::CPoint *a3)
{
  __int64 v5; // r14
  int updated; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
    return 0LL;
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 56LL))(*((_QWORD *)this + 4), *(_QWORD *)a3, 0LL);
  updated = WindowArrangementView::UpdateDragData((WindowArrangementView *)((char *)this - 24), a3);
  v7 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE5,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)updated);
  return v7;
}
