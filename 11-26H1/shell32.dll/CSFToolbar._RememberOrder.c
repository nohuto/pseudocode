/*
 * XREFs of ?_RememberOrder@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 *     ?_Refresh@CSFToolbar@@IEAAXXZ
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     DPA_Create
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
          {
            ILFree(v8);
          }
        }
      }
    }
    *v1 = v4;
    CSFToolbar::_SortDPA((CSFToolbar *)this, v4);
  }
}
