/*
 * XREFs of ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803F9A8C
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1800CE09C (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F6770 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1801D2EBC (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x1803F9B10 (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA-AW4RateChartModeFlags@1@W4.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803FDCD8 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803FE238 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803FEC18 (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4Rate.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  bool v4; // zf
  int v5; // ebp
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // esi

  v3 = ~(unsigned int)COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(a1, a2);
  v4 = (v3 & *(_DWORD *)(a1 + 20)) == 0;
  *(_DWORD *)(a1 + 20) &= v3;
  v5 = *(_DWORD *)(a1 + 20);
  if ( v4 )
  {
    v6 = 0;
    v7 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(a1, *(unsigned int *)(a1 + 16));
  }
  else
  {
    v6 = 2;
    if ( (v5 & 2) == 0 )
      v6 = (v5 & 1) != 0;
    v7 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(a1, v6);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (DirectUI::Element **)a1,
      (const unsigned __int16 *)(a1 + 56));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(a1, v6);
    *(_DWORD *)(a1 + 20) = v5;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return v8;
}
