/*
 * XREFs of ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800FA044
 * Callers:
 *     ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x1800F979C (-_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180281300 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060144 (-_IsValid@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

unsigned __int16 *__fastcall CItemIDFactory<APPITEM,1397772353>::GetDataFromIDList(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rcx
  unsigned __int16 *result; // rax

  v1 = CItemIDFactory<APPITEM,1397772353>::_IsValid(a1);
  result = 0LL;
  if ( v1 )
    return v1 + 7;
  return result;
}
