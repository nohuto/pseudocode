/*
 * XREFs of ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800C9BF8
 * Callers:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1800C918C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_ShowIfNeeded(COperationStatusTileRateChart *this)
{
  unsigned int v1; // edi
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax

  v1 = 0;
  if ( !*((_BYTE *)this + 65) )
  {
    if ( IsWindowVisible(*((HWND *)this + 3)) )
    {
      Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
      v5 = DirectUI::Element::GetParent(Parent);
      v6 = DirectUI::Element::GetParent(v5);
      v7 = DirectUI::Element::GetParent(v6);
      if ( DirectUI::Element::GetLayoutPos(v7) != -3 )
      {
        if ( SetLayeredWindowAttributes(*((HWND *)this + 3), 0, 0, 1u) )
          *((_BYTE *)this + 65) = 1;
        else
          return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return v1;
}
