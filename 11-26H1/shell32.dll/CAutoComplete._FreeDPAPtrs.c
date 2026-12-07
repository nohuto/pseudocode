/*
 * XREFs of ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 * Callees:
 *     DPA_DestroyCallback
 */

void __fastcall CAutoComplete::_FreeDPAPtrs(struct _DPA *a1)
{
  if ( a1 )
  {
    DPA_DestroyCallback(a1, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0LL);
  }
}
