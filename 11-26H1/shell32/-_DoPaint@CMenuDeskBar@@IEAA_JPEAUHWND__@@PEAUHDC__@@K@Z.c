/*
 * XREFs of ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x18055FF7C
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560C70 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuDeskBar::_DoPaint(CMenuDeskBar *this, HWND a2, HDC a3)
{
  int v6; // r13d
  HDC hdcSrc; // r15
  int v8; // ecx
  bool v9; // si
  int v10; // r12d
  HGDIOBJ v11; // rbx
  int v12; // ebx
  char v13; // al
  HBRUSH SolidBrush; // rax
  HBRUSH v15; // rsi
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  Rect = 0LL;
  v6 = SaveDC(a3);
  GetClientRect(a2, &Rect);
  hdcSrc = CreateCompatibleDC(a3);
  if ( hdcSrc )
  {
    v8 = *((_DWORD *)this + 63);
    v9 = 0;
    v10 = 0;
    if ( (v8 & 4) == 0 )
      v9 = (v8 & 2) != 0;
    if ( *((_DWORD *)this + 56) <= Rect.bottom - Rect.top + 1 )
    {
      v11 = SelectObject(hdcSrc, *((HGDIOBJ *)this + 26));
      BitBlt(
        a3,
        v9,
        Rect.bottom - *((_DWORD *)this + 56) - v9,
        *((_DWORD *)this + 55),
        *((_DWORD *)this + 56),
        hdcSrc,
        0,
        0,
        0xCC0020u);
      v10 = *((_DWORD *)this + 56);
      SelectObject(hdcSrc, v11);
    }
    v12 = v9;
    v13 = *((_DWORD *)this + 63) & 6;
    Rect.right = v9 + *((_DWORD *)this + 55);
    if ( v13 == 2 && !*((_DWORD *)this + 64) )
      DrawEdge(a3, &Rect, 4u, 0xBu);
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 57));
    v15 = SolidBrush;
    if ( SolidBrush )
    {
      Rect.bottom -= v12 + v10;
      if ( (*((_BYTE *)this + 252) & 2) != 0 )
      {
        Rect.left += v12;
        Rect.top += v12;
      }
      FillRect(a3, &Rect, SolidBrush);
      DeleteObject(v15);
    }
    DeleteDC(hdcSrc);
  }
  RestoreDC(a3, v6);
  return 0LL;
}
