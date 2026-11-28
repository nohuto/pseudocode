/*
 * XREFs of ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18056C810 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805718A0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805724B0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180573280 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805732F0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574540 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x180574A10 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057530C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A3B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180575638 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CSFToolbar::_RememberOrder(struct _DPA **this)
{
  struct _DPA **v1; // r14
  struct _DPA *v3; // rbx
  struct _DPA *v4; // rsi
  int i; // edi
  __int64 v6; // r12
  struct _ITEMID_CHILD *v7; // rax
  ITEMIDLIST *v8; // r15

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = this[35];
  if ( v3 )
  {
    v4 = DPA_Create(*(_DWORD *)v3);
    if ( v4 )
    {
      for ( i = 0; i < *(_DWORD *)v3; ++i )
      {
        v6 = *(_QWORD *)(*((_QWORD *)v3 + 1) + 8LL * i);
        v7 = (struct _ITEMID_CHILD *)ILCloneFirst(*(LPCITEMIDLIST *)v6);
        v8 = (ITEMIDLIST *)v7;
        if ( v7 )
        {
          if ( !(unsigned int)OrderList_Append(v4, v7, *(_DWORD *)(v6 + 8)) )
            ILFree(v8);
        }
      }
    }
    *v1 = v4;
    CSFToolbar::_SortDPA((CSFToolbar *)this, v4);
  }
}
