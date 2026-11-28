/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1803317F8
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180331758 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18033AD28 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 25) )
    return 2147549183LL;
  result = COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(this, 2LL);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 25) = 1;
  return result;
}
