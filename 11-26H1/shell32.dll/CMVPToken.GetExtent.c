/*
 * XREFs of ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ
 *     __security_check_cookie
 *     PixelsToHimetric
 */

__int64 __fastcall CMVPToken::GetExtent(CMVPToken *this, __int64 a2, struct tagSIZE *a3)
{
  HDC WindowDC; // rsi
  HFONT Font; // rax
  HGDIOBJ v7; // rax
  HWND v8; // rcx
  void *v9; // rdi
  UINT format; // ebx
  int v11; // eax
  _DWORD v13[2]; // [rsp+30h] [rbp-29h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-21h] BYREF
  tagTEXTMETRICW tm; // [rsp+48h] [rbp-11h] BYREF

  WindowDC = GetWindowDC(*((HWND *)this + 14));
  if ( WindowDC )
  {
    Font = CMVPToken::_GetFont((HWND *)this);
    v7 = SelectObject(WindowDC, Font);
    v8 = (HWND)*((_QWORD *)this + 14);
    v9 = v7;
    rc = 0LL;
    format = (GetWindowLongW(v8, -20) & 0x2000) != 0 ? 134144 : 3072;
    v11 = lstrlenW(*((LPCWSTR *)this + 8));
    DrawTextW(WindowDC, *((LPCWSTR *)this + 8), v11, &rc, format);
    v13[0] = rc.right - rc.left;
    memset(&tm, 0, sizeof(tm));
    GetTextMetricsW(WindowDC, &tm);
    v13[1] = tm.tmAscent + 1;
    SelectObject(WindowDC, v9);
    PixelsToHimetric(WindowDC, v13, (int *)a3);
    ReleaseDC(*((HWND *)this + 14), WindowDC);
  }
  return 0LL;
}
