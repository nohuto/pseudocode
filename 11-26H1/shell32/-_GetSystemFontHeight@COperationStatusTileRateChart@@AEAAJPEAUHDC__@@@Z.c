/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x1800C8150
 * Callers:
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800C8040 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801D8150 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800BB45C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetSystemFontHeight(COperationStatusTileRateChart *this, HDC a2)
{
  double tmHeight; // xmm6_8
  double v4; // xmm0_8
  int DPI; // eax
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-68h] BYREF

  memset(&tm, 0, sizeof(tm));
  if ( GetTextMetricsW(a2, &tm) )
  {
    tmHeight = (double)tm.tmHeight;
    v4 = SHComputeSystemToMonitorDPIRatio(*((HWND *)this + 3)) * tmHeight;
  }
  else
  {
    DPI = DirectUI::Element::GetDPI(*((DirectUI::Element **)this + 1));
    v4 = (double)MulDiv(9, DPI, 72) * 1.25;
  }
  return (unsigned int)(int)v4;
}
