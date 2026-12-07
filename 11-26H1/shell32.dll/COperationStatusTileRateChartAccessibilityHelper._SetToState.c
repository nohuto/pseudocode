/*
 * XREFs of ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z
 * Callers:
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ
 * Callees:
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z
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
        (COperationStatusTileRateChartAccessibilityHelper *)a1,
        (const unsigned __int16 *)(a1 + 56));
      *(_DWORD *)(a1 + 16) = a2;
      *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  return (unsigned int)v4;
}
