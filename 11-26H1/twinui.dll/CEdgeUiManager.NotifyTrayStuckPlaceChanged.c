/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::NotifyTrayStuckPlaceChanged(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 488) != a2 )
  {
    *(_DWORD *)(a1 + 488) = a2;
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 144, 9u);
  }
  return 0LL;
}
