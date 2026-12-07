/*
 * XREFs of ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z
 * Callers:
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callees:
 *     ?_GetAlphaCompositeColor@COperationStatusTileRateChart@@AEAAKKKE@Z
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
        COperationStatusTileRateChart *this,
        void *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6)
{
  HRESULT ThemeColor; // r11d
  COperationStatusTileRateChart *v10; // rcx
  COLORREF v12; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-24h] BYREF

  pColor = 0;
  *a6 = 0;
  ThemeColor = GetThemeColor(a2, a3, a4, 3802, &pColor);
  if ( ThemeColor >= 0 )
  {
    v12 = 0;
    ThemeColor = GetThemeColor(a2, a3, a4, 2402, &v12);
    if ( ThemeColor >= 0 )
    {
      *a6 = COperationStatusTileRateChart::_GetAlphaCompositeColor(v10, pColor, a5, v12);
    }
  }
  return (unsigned int)ThemeColor;
}
