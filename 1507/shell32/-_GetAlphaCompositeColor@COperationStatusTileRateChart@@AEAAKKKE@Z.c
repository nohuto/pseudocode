/*
 * XREFs of ?_GetAlphaCompositeColor@COperationStatusTileRateChart@@AEAAKKKE@Z @ 0x18033B40C
 * Callers:
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x18033B4E8 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_GetAlphaCompositeColor(
        COperationStatusTileRateChart *this,
        unsigned int a2,
        int a3,
        unsigned __int8 a4)
{
  unsigned int v4; // r10d
  double v5; // xmm3_8

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (double)a4 / 255.0;
    return (unsigned __int8)(int)((double)(unsigned __int8)a3 * (1.0 - v5) + (double)(unsigned __int8)a2 * v5) | ((unsigned __int8)(int)((double)BYTE2(a3) * (1.0 - v5) + (double)BYTE2(a2) * v5) << 16) | ((unsigned __int8)(int)((double)BYTE1(a3) * (1.0 - v5) + (double)BYTE1(a2) * v5) << 8);
  }
  return v4;
}
