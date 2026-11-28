/*
 * XREFs of SHCreateRelatedItem @ 0x180272610
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180394640 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804667A0 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 * Callees:
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x180272510 (-_VerifyIID@@YAJAEBU_GUID@@@Z.c)
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180272554 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCreateRelatedItem(struct IShellItem *a1, struct _GUID *a2, _QWORD *a3)
{
  __int64 result; // rax
  const struct _GUID *v5; // rcx
  void **v6; // r11

  *a3 = 0LL;
  result = _VerifyIID(a2);
  if ( (int)result >= 0 )
    return CRelatedItem::s_CreateInstance(a1, v5, v6);
  return result;
}
