/*
 * XREFs of ?GetCurFolder@CControlPanelCategoryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017BAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetCurFolder(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[5], a2);
}
