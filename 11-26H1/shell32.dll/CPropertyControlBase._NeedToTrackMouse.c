/*
 * XREFs of ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z
 * Callees:
 *     __security_check_cookie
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
