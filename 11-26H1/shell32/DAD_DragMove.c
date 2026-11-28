/*
 * XREFs of DAD_DragMove @ 0x180130DA0
 * Callers:
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1802F62A4 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 * Callees:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180130E50 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

BOOL __stdcall DAD_DragMove(POINT pt)
{
  CDragDropHelper *v1; // rdi
  LONG x; // ebx
  HWND v3; // rcx
  struct tagPOINT v5; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  v1 = g_pdiDragImages;
  x = pt.x;
  if ( !g_pdiDragImages )
    return 0;
  v5 = pt;
  v3 = (HWND)*((_QWORD *)g_pdiDragImages + 3);
  Rect = 0LL;
  if ( v3 )
  {
    if ( GetWindowRect(v3, &Rect) )
    {
      v5.y += Rect.top;
      v5.x = x + Rect.left;
    }
  }
  return (int)CDragDropHelper::DragOver((CDragDropHelper *)((char *)v1 + 8), &v5, 0) >= 0;
}
