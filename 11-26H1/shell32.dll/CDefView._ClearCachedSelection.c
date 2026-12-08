/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_ReInitialize@CDefView@@AEAAJXZ
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 144);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 145);
}
