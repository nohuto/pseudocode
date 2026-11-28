/*
 * XREFs of ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180472194
 * Callers:
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18046FE54 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180473F80 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x180472EA8 (-_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1804730F4 (-s_CreateItemID@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@.c)
 */

__int64 __fastcall CPublishedItemsFolder::_CreateItemId(
        CPublishedItemsFolder *this,
        struct IPropertyStore *a2,
        enum FOLDER_ENUM_MODE a3,
        struct _ITEMID_CHILD **a4)
{
  enum FOLDER_ENUM_MODE v5; // ebx
  __int64 v8; // r9
  enum FOLDER_ENUM_MODE v10; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 == FEM_NAVIGATION )
    v5 = CPublishedItemsFolder::_ItemHasNavigationEnum(this, a2) != 0;
  v8 = *((_QWORD *)this + 5);
  v10 = v5;
  return CItemIDFactory<PUBITEMID,427165698>::s_CreateItemID(&v10, a2, a4, v8);
}
