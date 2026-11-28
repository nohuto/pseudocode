/*
 * XREFs of ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x18043A190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     PixelsToHimetric @ 0x18043B0B4 (PixelsToHimetric.c)
 *     ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ @ 0x18043CE80 (-_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ.c)
 */

__int64 __fastcall CMVPToken::GetExtent(CMVPToken *this, __int64 a2, struct tagSIZE *a3)
{
  HDC WindowDC; // rsi
  HFONT Font; // rax
  HGDIOBJ v6; // rax
  HWND v7; // rcx
  void *v8; // rdi
  UINT format; // ebx
  int v10; // eax
  tagRECT rc; // [rsp+38h] [rbp-21h] BYREF
  tagTEXTMETRICW tm; // [rsp+48h] [rbp-11h] BYREF

  WindowDC = GetWindowDC(*((HWND *)this + 14));
  if ( WindowDC )
  {
    Font = CMVPToken::_GetFont(this);
    v6 = SelectObject(WindowDC, Font);
    v7 = (HWND)*((_QWORD *)this + 14);
    v8 = v6;
    rc = 0LL;
    format = (GetWindowLongW(v7, -20) & 0x2000) != 0 ? 134144 : 3072;
    v10 = lstrlenW(*((LPCWSTR *)this + 8));
    DrawTextW(WindowDC, *((LPCWSTR *)this + 8), v10, &rc, format);
    memset(&tm, 0, sizeof(tm));
    GetTextMetricsW(WindowDC, &tm);
    SelectObject(WindowDC, v8);
    PixelsToHimetric(WindowDC);
    ReleaseDC(*((HWND *)this + 14), WindowDC);
  }
  return 0LL;
}
