/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800766EC
 * Callers:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18003E7B4 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180045EB4 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800A1C40 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800B62B0 (-_ClearSelectionIfChangePending@CDefView@@AEAAXXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800BE0B4 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18015A2F0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801B8420 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18034A8C0 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 144);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 145);
}
