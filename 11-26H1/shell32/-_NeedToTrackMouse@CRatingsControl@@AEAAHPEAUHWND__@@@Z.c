/*
 * XREFs of ?_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z @ 0x180445364
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x180445224 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRatingsControl::_NeedToTrackMouse(CRatingsControl *this, HWND a2)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  GetWindowRect(a2, &Rect);
  return !*((_DWORD *)this + 76)
      && !*((_DWORD *)this + 67)
      && IsWindowVisible(a2)
      && Rect.right != Rect.left
      && Rect.bottom != Rect.top
      && (*((_DWORD *)this + 71) & 6) == 2
      && !GetCapture();
}
