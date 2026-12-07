/*
 * XREFs of s_OnDrawItem
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     s_OnDrawItemHelper
 */

__int64 __fastcall s_OnDrawItem(HWND a1, __int64 a2)
{
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax

  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             a1,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  return s_OnDrawItemHelper(a1, a2, (__int64)ContextMenuDataForItem);
}
