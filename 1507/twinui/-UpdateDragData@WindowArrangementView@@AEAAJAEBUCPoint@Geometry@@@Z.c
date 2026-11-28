/*
 * XREFs of ?UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804D05B0
 * Callers:
 *     ?OnPointerUp@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CF870 (-OnPointerUp@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPointerUpdate@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CF8D0 (-OnPointerUpdate@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z.c)
 *     ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0 (-Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WIN.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1804D06C0 (-UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDragData(
        WindowArrangementView *this,
        const struct Geometry::CPoint *a2)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _DWORD v8[6]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v9[6]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v9);
  updated = (*(__int64 (__fastcall **)(_QWORD, const struct Geometry::CPoint *))(**((_QWORD **)this + 9) + 24LL))(
              *((_QWORD *)this + 9),
              a2);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 577LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)updated);
    return v5;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v8);
  if ( v9[0] != v8[0] )
  {
    updated = WindowArrangementView::UpdateDragVisual(this, v8[0]);
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 584LL;
      goto LABEL_3;
    }
    updated = WindowArrangementView::UpdateDropFeedback(this, v8[0], v9[0]);
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 585LL;
      goto LABEL_3;
    }
    if ( (unsigned int)(v8[0] - 2) <= 1 )
      *((_BYTE *)this + 112) = 1;
  }
  return 0LL;
}
