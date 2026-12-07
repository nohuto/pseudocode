/*
 * XREFs of ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(__int64 a1, int a2)
{
  unsigned int v2; // ecx
  int v3; // edx

  v2 = 0;
  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      return 2;
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
