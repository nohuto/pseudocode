/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ
 * Callers:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z
 */

__int64 __fastcall COperationStatusTileRateChart::_GetSystemFontHeight(COperationStatusTileRateChart *this)
{
  unsigned int SystemFontHeight; // esi
  HDC WindowDC; // rax
  HDC v4; // rbx
  HGDIOBJ v5; // rbp

  SystemFontHeight = 0;
  WindowDC = GetWindowDC(*((HWND *)this + 182));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v5 = SelectObject(WindowDC, *((HGDIOBJ *)this + 5));
    if ( v5 )
    {
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this, v4);
      SelectObject(v4, v5);
    }
    ReleaseDC(*((HWND *)this + 182), v4);
  }
  return SystemFontHeight;
}
