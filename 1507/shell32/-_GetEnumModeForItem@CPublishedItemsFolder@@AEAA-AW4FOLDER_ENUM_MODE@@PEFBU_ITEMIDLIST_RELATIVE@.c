/*
 * XREFs of ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18039358C
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180390F20 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180394640 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPUBITEMID@@@Z @ 0x180391250 (-GetDataFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetEnumModeForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  int DataFromIDList; // eax
  unsigned int v3; // ecx
  CPublishedItemsFolder *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  DataFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetDataFromIDList((__int64)a2, (__int64)&v5);
  v3 = 0;
  if ( DataFromIDList >= 0 )
    return *(unsigned int *)v5;
  return v3;
}
