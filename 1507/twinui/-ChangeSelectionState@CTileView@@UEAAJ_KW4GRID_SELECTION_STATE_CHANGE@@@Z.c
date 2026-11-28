/*
 * XREFs of ?ChangeSelectionState@CTileView@@UEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@@Z @ 0x1802CD8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::ChangeSelectionState(__int64 a1, unsigned __int64 a2, char a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 result; // rax

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 104LL))(a1 + 8);
  *(_DWORD *)(a1 + 380) = *(_DWORD *)(a1 + 384);
  v7 = v6;
  result = CTileView::_ChangeSelectionState(a1 - 8, a2, a3, 0);
  *(_DWORD *)(a1 + 380) = v7;
  return result;
}
