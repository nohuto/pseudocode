/*
 * XREFs of ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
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
      {
        return 1;
      }
    }
  }
  return result;
}
