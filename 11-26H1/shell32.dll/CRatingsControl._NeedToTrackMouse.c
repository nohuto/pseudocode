/*
 * XREFs of ?_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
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
