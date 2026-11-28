/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801CF600
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1800B1B08 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 176;
  if ( *(_DWORD *)(a1 - 176 + 232) )
  {
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 176));
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3u);
  }
  return 0LL;
}
