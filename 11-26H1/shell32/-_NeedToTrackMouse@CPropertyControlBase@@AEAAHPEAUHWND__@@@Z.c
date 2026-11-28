/*
 * XREFs of ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x1804CA724
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1804CA400 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x1804CAD68 (-_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CPropertyControlBase::_NeedToTrackMouse(CPropertyControlBase *this, HWND a2)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  GetWindowRect(a2, &Rect);
  return !*((_DWORD *)this + 70)
      && !*((_DWORD *)this + 58)
      && IsWindowVisible(a2)
      && Rect.right != Rect.left
      && Rect.bottom != Rect.top
      && (*((_DWORD *)this + 51) & 6) == 2
      && !*((_QWORD *)this + 15)
      && !GetCapture();
}
