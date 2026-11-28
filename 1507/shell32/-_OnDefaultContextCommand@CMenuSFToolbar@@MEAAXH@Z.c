/*
 * XREFs of ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18054D820
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18005EDE8 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805124B0 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x1805126E0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805410D0 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180549F40 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054C6E0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18054D260 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18054E820 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_SetDirty@CMenuSFToolbar@@MEAAXH@Z @ 0x18054E9D0 (-_SetDirty@CMenuSFToolbar@@MEAAXH@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnDefaultContextCommand(CMenuSFToolbar *this, int a2)
{
  struct _DPA *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 34);
    OrderList_Destroy((struct _DPA **)this + 33);
    CSFToolbar::_SortDPA(this, v2);
    OrderList_Reorder(v2);
    *((_DWORD *)this + 90) |= 0x100000u;
    CMenuSFToolbar::_SaveOrderStream(this);
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 368));
    CMenuSFToolbar::_SetDirty(this, 1);
    CMenuSFToolbar::_LoadOrderStream((struct _DPA **)this);
    if ( (*((_BYTE *)this + 360) & 2) != 0 )
      CMenuSFToolbar::_FillToolbar(this);
    CMenuSFToolbar::CallCB(this, 0LL, 0x37u, 0LL, 0LL);
  }
}
