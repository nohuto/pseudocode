/*
 * XREFs of ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801C18BC
 * Callers:
 *     ?GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1801C1890 (-GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180435050 (-GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804373E0 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804374B0 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180437540 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180440730 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180442560 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180446520 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x1804A66A4 (-_GetSystemFont@@YAPEAUHFONT__@@XZ.c)
 */

__int64 __fastcall GetFontLineHeight(HWND hWnd, HFONT h, HDC hdc)
{
  HFONT v3; // rbx
  HFONT SystemFont; // rsi
  HDC DC; // rdi
  HGDIOBJ v7; // rbx
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-68h] BYREF

  v3 = h;
  memset(&tm, 0, sizeof(tm));
  if ( hdc )
  {
    GetTextMetricsW(hdc, &tm);
  }
  else
  {
    SystemFont = 0LL;
    if ( !h && (!hWnd || (v3 = (HFONT)SendMessageW(hWnd, 0x31u, 0LL, 0LL)) == 0LL) )
    {
      SystemFont = _GetSystemFont();
      v3 = SystemFont;
    }
    DC = GetDC(hWnd);
    v7 = SelectObject(DC, v3);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v7);
    ReleaseDC(hWnd, DC);
    if ( SystemFont )
      DeleteObject(SystemFont);
  }
  return (unsigned int)(tm.tmHeight + tm.tmExternalLeading);
}
