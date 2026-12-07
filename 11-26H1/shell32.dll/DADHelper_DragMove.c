/*
 * XREFs of ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z
 * Callers:
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z
 *     ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     DAD_DragMove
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
  {
    pt.x = Rect.right - x;
  }
  else
  {
    pt.x = x - Rect.left;
  }
  pt.y = y - Rect.top;
  DAD_DragMove(pt);
}
