/*
 * XREFs of ?_GetAlphaCompositeColor@COperationStatusTileRateChart@@AEAAKKKE@Z @ 0x1803F9C50
 * Callers:
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x180156C4C (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_GetAlphaCompositeColor(
        COperationStatusTileRateChart *this,
        unsigned int a2,
        int a3,
        unsigned __int8 a4)
{
  double v4; // xmm3_8

  if ( a2 == a3 )
  {
    return a2;
  }
  else
  {
    v4 = (double)a4 / 255.0;
    return (unsigned __int8)(int)((double)(unsigned __int8)a3 * (1.0 - v4) + (double)(unsigned __int8)a2 * v4) | ((unsigned __int8)(int)((double)BYTE1(a3) * (1.0 - v4) + (double)BYTE1(a2) * v4) << 8) | ((unsigned __int8)(int)((double)BYTE2(a3) * (1.0 - v4) + (double)BYTE2(a2) * v4) << 16);
  }
}
