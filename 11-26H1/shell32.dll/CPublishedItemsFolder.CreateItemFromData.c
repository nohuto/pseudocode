/*
 * XREFs of ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemsFolder::CreateItemFromData(
        CPublishedItemsFolder *this,
        struct IPublishedItemDescription *a2,
        enum FOLDER_ENUM_MODE a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemId; // ebx
  struct IPropertyStore *v9; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  ItemId = CPublishedItemsFolder::_CreateItemPropertyStore(this, a2, &v9);
  if ( ItemId >= 0 )
  {
    ItemId = CPublishedItemsFolder::_CreateItemId(this, v9, a3, a4);
    ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)ItemId;
}
