/*
 * XREFs of ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x180511A74
 * Callers:
 *     ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x180511AF0 (-OrderItem_FreeItem@@YAHPEAX0@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805123B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x18053CC00 (-DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18053DE30 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18053F09C (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180540500 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x180511AA8 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 */

void __fastcall OrderItem_Free(LPVOID *a1, int a2)
{
  if ( a2 )
    CoTaskMemFree(*a1);
  OrderItem_FreeIconInfo((struct ORDERITEM *)a1);
  LocalFree(a1);
}
