/*
 * XREFs of ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1803441B4
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18033AD28 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18033B0E0 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180342684 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x18034319C (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
        DirectUI::Element **this,
        const unsigned __int16 *a2)
{
  DirectUI::Element *v4; // rcx
  int v5; // ebx

  v4 = *this;
  if ( v4 )
  {
    v5 = DirectUI::Element::SetAccName(v4, a2);
    if ( v5 >= 0 )
      DirectUI::Element::SetAccValue(*this, a2);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
