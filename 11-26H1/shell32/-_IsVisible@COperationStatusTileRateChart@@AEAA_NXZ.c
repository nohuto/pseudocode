/*
 * XREFs of ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B84
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x18015EA40 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18015EA8C (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusTileRateChart::_IsVisible(COperationStatusTileRateChart *this)
{
  char v2; // bl
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax

  v2 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
    v4 = DirectUI::Element::GetParent(Parent);
    return DirectUI::Element::GetLayoutPos(v4) != -3;
  }
  return v2;
}
