/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18007FA5C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180085328 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18008547C (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180085700 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x18027A880 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18027F78C (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180287C94 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 130);
  SafeRelease<IShellItemArray>((__int64 *)this + 131);
}
