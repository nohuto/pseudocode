/*
 * XREFs of ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x180381FE4
 * Callers:
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180287554 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803850F8 (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ClipName(HWND hWnd, HFONT h, int a3, unsigned __int16 *a4, unsigned int a5, unsigned __int16 *a6)
{
  unsigned int v6; // esi
  HDC DC; // rdi
  HGDIOBJ v12; // rbx
  tagSIZE sz; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  if ( a6 )
  {
    *a4 = 0;
    DC = GetDC(hWnd);
    v12 = SelectObject(DC, h);
    StringCchCopyW(a4, 0x104uLL, a6);
    sz = 0LL;
    v6 = 1;
    GetTextExtentPointW(DC, L"\"", 1, &sz);
    PathCompactPathW(DC, a4, a3 - 2 * sz.cx);
    SelectObject(DC, v12);
    ReleaseDC(hWnd, DC);
  }
  return v6;
}
