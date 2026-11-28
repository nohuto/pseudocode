/*
 * XREFs of ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x18000AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyAutohideImmuneWorkAreaMayHaveChanged(CEdgeUiManager *this, struct tagRECT *a2)
{
  char *v2; // rcx

  v2 = (char *)this - 144;
  *(struct tagRECT *)(v2 + 292) = *a2;
  CEdgeUiManager::_LayoutEdgeUiInputs(v2, 4LL);
  return 0LL;
}
