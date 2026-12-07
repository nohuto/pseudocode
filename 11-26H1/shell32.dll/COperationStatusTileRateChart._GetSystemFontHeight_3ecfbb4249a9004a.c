/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z
 * Callers:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z
 *     __security_check_cookie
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
    DPI = DirectUI::Element::GetDPI(*((_QWORD *)this + 1));
    v4 = (double)MulDiv(9, DPI, 72) * 1.25;
  }
  return (unsigned int)(int)v4;
}
