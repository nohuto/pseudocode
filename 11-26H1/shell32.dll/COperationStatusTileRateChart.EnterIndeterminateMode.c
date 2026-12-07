/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 * Callees:
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ
 *     ?_HideSeries@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ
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
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
    {
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
    }
    if ( COperationStatusTileRateChart::_TryStopRefreshing(this) )
    {
      COperationStatusTileRateChart::_StartIndeterminateRefresh(this);
    }
    COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 880));
  }
  return v2;
}
