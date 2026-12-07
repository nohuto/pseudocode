/*
 * XREFs of ?_OnEraseBackground@CRatingsControl@@AEAA_JPEAUHWND__@@PEAUHDC__@@@Z
 * Callers:
 *     ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CRatingsControl::_OnEraseBackground(CRatingsControl *this, HWND a2, HDC a3)
{
  HBRUSH SysColorBrush; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  GetClientRect(a2, &Rect);
  if ( DrawThemeParentBackground(a2, a3, &Rect) )
  {
    SysColorBrush = GetSysColorBrush(5);
    FillRect(a3, &Rect, SysColorBrush);
  }
  return 1LL;
}
