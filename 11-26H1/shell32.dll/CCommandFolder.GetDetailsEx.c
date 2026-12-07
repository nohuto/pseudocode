/*
 * XREFs of ?GetDetailsEx@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 */

__int64 __fastcall CCommandFolder::GetDetailsEx(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  return CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList((unsigned __int16 *)a2, (__int64)a3, a4);
}
