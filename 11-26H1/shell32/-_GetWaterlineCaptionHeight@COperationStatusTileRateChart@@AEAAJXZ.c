/*
 * XREFs of ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800C8040
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C9708 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x1800C8150 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetWaterlineCaptionHeight(COperationStatusTileRateChart *this)
{
  unsigned int SystemFontHeight; // esi
  HDC WindowDC; // rax
  HDC v4; // rdi
  HGDIOBJ v5; // rbp
  int v6; // r8d
  tagSIZE psizl; // [rsp+20h] [rbp-28h] BYREF

  SystemFontHeight = 0;
  WindowDC = GetWindowDC(*((HWND *)this + 182));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v5 = SelectObject(WindowDC, *((HGDIOBJ *)this + 5));
    if ( v5 )
    {
      if ( *((double *)this + 16) <= 0.0
        || !*((_WORD *)this + 752)
        || (v6 = *((_DWORD *)this + 506), psizl = 0LL, !GetTextExtentPoint32W(v4, (LPCWSTR)this + 752, v6, &psizl))
        || (SystemFontHeight = psizl.cy) == 0 )
      {
        SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this, v4);
      }
      SelectObject(v4, v5);
    }
    ReleaseDC(*((HWND *)this + 182), v4);
  }
  return SystemFontHeight;
}
