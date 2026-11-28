/*
 * XREFs of ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x1800AD93C
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800472E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800AD37C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800AD6F8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801FAD38 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180467A40 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_FreeDPAPtrs(struct _DPA *a1)
{
  if ( a1 )
    DPA_DestroyCallback(a1, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0LL);
}
