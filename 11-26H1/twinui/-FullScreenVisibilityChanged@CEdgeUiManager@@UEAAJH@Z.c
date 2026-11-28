/*
 * XREFs of ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1800C2840
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x1800B7A50 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiManager::FullScreenVisibilityChanged(CEdgeUiManager *this, int a2)
{
  char *v2; // rbx

  v2 = (char *)this - 120;
  if ( *((_DWORD *)this + 26) )
  {
    *((_BYTE *)this + 136) = a2 != 0;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 120));
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v2, 0xAu);
  }
  return 0LL;
}
