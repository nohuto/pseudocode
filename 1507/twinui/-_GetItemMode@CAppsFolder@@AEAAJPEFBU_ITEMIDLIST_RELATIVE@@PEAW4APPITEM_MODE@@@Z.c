/*
 * XREFs of ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x1800F979C
 * Callers:
 *     ?BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E560 (-BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180281300 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800FA044 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 */

__int64 __fastcall CAppsFolder::_GetItemMode(
        CAppsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        enum APPITEM_MODE *a3)
{
  __int64 DataFromIDList; // rax
  _DWORD *v4; // r8
  unsigned int v5; // ecx

  DataFromIDList = CItemIDFactory<APPITEM,1397772353>::GetDataFromIDList(a2);
  v5 = 0;
  if ( DataFromIDList )
  {
    *v4 = *(_DWORD *)(DataFromIDList + 4);
  }
  else
  {
    *v4 = 0;
    return (unsigned int)-2147024809;
  }
  return v5;
}
