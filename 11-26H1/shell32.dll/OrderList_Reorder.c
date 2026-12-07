/*
 * XREFs of ?OrderList_Reorder@@YAXPEAU_DPA@@@Z
 * Callers:
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 * Callees:
 *     <none>
 */

void __fastcall OrderList_Reorder(struct _DPA *a1)
{
  unsigned int i; // edx

  for ( i = *(_DWORD *)a1; (--i & 0x80000000) == 0; *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL * i) + 8LL) = i )
  {
    ;
  }
}
