/*
 * XREFs of ?GetDataFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801136EC
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180112814 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180346A30 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180113710 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 */

__int64 CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList()
{
  __int64 IsValid; // rcx
  __int64 result; // rax

  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid();
  result = 0LL;
  if ( IsValid )
    return IsValid + 14;
  return result;
}
