/*
 * XREFs of ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1800CE09C
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1800CDF28 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1800C918C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18015EB50 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x18023548C (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803F9A8C (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FE794 (-_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::ExitIndeterminateMode(COperationStatusTileRateChart *this)
{
  unsigned int v2; // edi

  if ( *((_BYTE *)this + 2029) )
  {
    v2 = 0;
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    COperationStatusTileRateChart::_DeleteChartSnapshot(this);
    COperationStatusTileRateChart::_ShowSeries(this);
    *((_WORD *)this + 1014) = 0;
    COperationStatusTileRateChart::_RefreshCore((HWND *)this, 0);
    if ( *((_BYTE *)this + 905)
      && (int)COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore((char *)this + 880, 2LL) >= 0 )
    {
      *((_BYTE *)this + 905) = 0;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
