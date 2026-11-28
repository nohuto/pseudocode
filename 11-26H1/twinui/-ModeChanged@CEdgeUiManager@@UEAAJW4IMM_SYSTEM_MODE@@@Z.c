/*
 * XREFs of ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801CEFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::ModeChanged(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 - 104;
  if ( *(_DWORD *)(v1 + 212) )
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3u);
  return 0LL;
}
