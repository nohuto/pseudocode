/*
 * XREFs of ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x180136118
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1801DEE30 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18048F918 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _IsWindowVisibleAndNonZeroSize(HWND hWnd)
{
  _BOOL8 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  if ( hWnd )
  {
    if ( IsWindowVisible(hWnd) )
    {
      Rect = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 )
        return 1;
    }
  }
  return result;
}
