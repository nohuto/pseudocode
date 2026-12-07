/*
 * XREFs of ?OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z
 */

__int64 __fastcall AppResizeView::OnPointerUpdate(AppResizeView *this, __int64 a2, struct tagPOINT *a3)
{
  char *v3; // rcx
  int updated; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)this - 32;
  if ( v3[96] )
  {
    return 0LL;
  }
  v8 = *a3;
  updated = AppResizeView::UpdateAppResizeData((__int64)v3, (int *)&v8, 0);
  v5 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      220LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)updated);
  }
  return v5;
}
