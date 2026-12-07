/*
 * XREFs of DAD_DragMove
 * Callers:
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z
 * Callees:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 *     __security_check_cookie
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
  {
    return 0;
  }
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
  return (int)CDragDropHelper::DragOver((CDragDropHelper *)((char *)v1 + 8), &v5) >= 0;
}
