/*
 * XREFs of ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x180101F30
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1801009F0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1801013F8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18010163C (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180102800 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180357F00 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoComplete::_FreeDPAPtrs(struct _DPA *a1)
{
  if ( a1 )
    g_pfn_DPA_DestroyCallback(a1, CAutoComplete::_DPADestroyCallback, 0LL);
}
