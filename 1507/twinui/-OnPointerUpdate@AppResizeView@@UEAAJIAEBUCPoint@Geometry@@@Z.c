/*
 * XREFs of ?OnPointerUpdate@AppResizeView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x1804CD200 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 */

__int64 __fastcall AppResizeView::OnPointerUpdate(AppResizeView *this, __int64 a2, const struct Geometry::CPoint *a3)
{
  int updated; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 7) )
    return 0LL;
  updated = AppResizeView::UpdateAppResizeData((char *)this - 24, a3, 0LL);
  v4 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD2,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)updated);
  return v4;
}
