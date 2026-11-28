/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x18015EA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1800C918C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B84 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v1 + 2029) )
  {
    if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)v1) )
      COperationStatusTileRateChart::_RefreshCore((HWND *)v1, 2);
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded((COperationStatusTileRateChart *)v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)v1);
  }
}
