/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1800CDFFC
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1800CDF28 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1800C918C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18015EB50 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1803F3BB8 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x1803FA024 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_HideSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FA29C (-_HideSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FE8A8 (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803FE920 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::EnterIndeterminateMode(COperationStatusTileRateChart *this)
{
  unsigned int v2; // edi

  if ( *((_BYTE *)this + 2029) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v2 = 0;
    *((_QWORD *)this + 255) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 256) = 0LL;
    *((_DWORD *)this + 514) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_HideSeries(this);
    *((_WORD *)this + 1014) = 257;
    if ( COperationStatusTileRateChart::_TakeChartSnapshot(this) )
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
    if ( COperationStatusTileRateChart::_TryStopRefreshing(this) )
      COperationStatusTileRateChart::_StartIndeterminateRefresh(this);
    COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 880));
  }
  return v2;
}
