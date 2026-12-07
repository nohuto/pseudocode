/*
 * XREFs of ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::NotifyAutohideImmuneWorkAreaMayHaveChanged(CEdgeUiManager *this, struct tagRECT *a2)
{
  char *v2; // rcx

  v2 = (char *)this - 144;
  *(struct tagRECT *)(v2 + 292) = *a2;
  CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v2, 4u);
  return 0LL;
}
