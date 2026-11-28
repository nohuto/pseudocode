/*
 * XREFs of ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803FE49C
 * Callers:
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x180292564 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x1803FDECC (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x1803FDF5C (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1801D2EBC (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803FE238 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetToState(__int64 a1, int a2)
{
  int v4; // edi

  if ( *(_DWORD *)(a1 + 16) == a2 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *(_DWORD *)(a1 + 20) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(a1, a2);
    if ( v4 >= 0 )
    {
      COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
        (DirectUI::Element **)a1,
        (const unsigned __int16 *)(a1 + 56));
      *(_DWORD *)(a1 + 16) = a2;
      *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  return (unsigned int)v4;
}
