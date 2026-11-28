/*
 * XREFs of ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x1800D8D80
 * Callers:
 *     ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8AF0 (-_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8C98 (-_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HFONT __fastcall CMenuBandMetrics::_CalcFont(
        HGDIOBJ *this,
        HWND a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 a5,
        int *a6,
        int *a7,
        int *a8,
        int a9)
{
  HDC DC; // rax
  HDC v13; // rdi
  __int16 SystemMetrics; // ax
  LONG tmAveCharWidth; // r15d
  int v16; // r14d
  HFONT FontW; // rax
  HFONT v18; // rsi
  LONG tmMaxCharWidth; // ebx
  int v21; // eax
  HGDIOBJ h; // [rsp+78h] [rbp-79h]
  WCHAR chText; // [rsp+90h] [rbp-61h] BYREF
  tagRECT rc; // [rsp+98h] [rbp-59h] BYREF
  tagTEXTMETRICW tm; // [rsp+A8h] [rbp-49h] BYREF

  chText = 56;
  memset(&tm, 0, sizeof(tm));
  rc = 0LL;
  DC = GetDC(a2);
  v13 = DC;
  if ( DC )
  {
    h = SelectObject(DC, this[5]);
    GetTextMetricsW(v13, &tm);
    SystemMetrics = GetSystemMetrics(6);
    tmAveCharWidth = tm.tmAveCharWidth;
    v16 = ((LOWORD(tm.tmHeight) + LOWORD(tm.tmExternalLeading) + SystemMetrics) & 0xFFFE) - 1;
    FontW = CreateFontW(v16, 0, a9, 0, 400, 0, 0, 0, a4, 0, 0, 0, 0, a3);
    v18 = FontW;
    if ( FontW )
    {
      SelectObject(v13, FontW);
      v21 = DrawTextW(v13, &chText, 1, &rc, 0x424u);
      tmMaxCharWidth = tm.tmMaxCharWidth;
      if ( v21 )
        tmMaxCharWidth = rc.right;
    }
    else
    {
      tmMaxCharWidth = tm.tmMaxCharWidth;
    }
    SelectObject(v13, h);
    ReleaseDC(a2, v13);
  }
  else
  {
    v18 = 0LL;
    v16 = 0;
    tmAveCharWidth = 0;
    tmMaxCharWidth = 0;
  }
  *a6 = tmMaxCharWidth;
  *a7 = v16;
  *a8 = tmAveCharWidth;
  return v18;
}
