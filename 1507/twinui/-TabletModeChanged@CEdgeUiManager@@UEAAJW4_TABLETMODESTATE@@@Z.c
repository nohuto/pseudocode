/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18024A600
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180105E34 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(__int64 a1)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)(a1 + 36) )
  {
    v1 = a1 - 128;
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 128));
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3u);
  }
  return 0LL;
}
