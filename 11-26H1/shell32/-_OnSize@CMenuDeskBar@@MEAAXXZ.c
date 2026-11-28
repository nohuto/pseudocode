/*
 * XREFs of ?_OnSize@CMenuDeskBar@@MEAAXXZ @ 0x1805606C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMenuDeskBar::_OnSize(CMenuDeskBar *this)
{
  bool v1; // zf
  int left; // r8d
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 11) == 0LL;
  Rect = 0LL;
  if ( !v1 )
  {
    GetClientRect(*((HWND *)this + 6), &Rect);
    left = Rect.left;
    if ( !*((_DWORD *)this + 54) )
    {
      left = *((_DWORD *)this + 55) + Rect.left;
      v1 = (*((_BYTE *)this + 252) & 2) == 0;
      Rect.left = left;
      if ( !v1 )
        Rect.left = ++left;
    }
    SetWindowPos(*((HWND *)this + 11), 0LL, left, Rect.top, Rect.right - left, Rect.bottom - Rect.top, 0x34u);
    Rect.right = Rect.left;
    Rect.left -= *((_DWORD *)this + 55);
    if ( (*((_DWORD *)this + 26) & 1) != 0 )
      InvalidateRect(*((HWND *)this + 6), &Rect, 1);
  }
}
