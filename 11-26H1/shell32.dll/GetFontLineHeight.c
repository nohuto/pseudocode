/*
 * XREFs of ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z
 * Callers:
 *     ?GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callees:
 *     ?_GetSystemFont@@YAPEAUHFONT__@@XZ
 *     __security_check_cookie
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
    {
      DeleteObject(SystemFont);
    }
  }
  return (unsigned int)(tm.tmHeight + tm.tmExternalLeading);
}
