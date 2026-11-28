/*
 * XREFs of ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1802F62A4
 * Callers:
 *     ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803105D0 (-DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180587330 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DAD_DragMove @ 0x180130DA0 (DAD_DragMove.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall DADHelper_DragMove(HWND hWnd, struct _POINTL a2)
{
  LONG x; // ebx
  LONG y; // esi
  POINT pt; // [rsp+20h] [rbp-28h]
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  x = a2.x;
  y = a2.y;
  Rect = 0LL;
  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = Rect.right - x;
  else
    pt.x = x - Rect.left;
  pt.y = y - Rect.top;
  DAD_DragMove(pt);
}
