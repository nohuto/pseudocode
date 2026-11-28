/*
 * XREFs of ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18056C950
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1801F1EFC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180569030 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180569C38 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z @ 0x18056AD10 (-ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056ADC8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18056AFF0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056D6F8 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x18056D934 (-_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x18056E3A0 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180574970 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyRemove(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3)
{
  int ButtonCmd; // eax
  const struct _GUID *v8; // r8
  struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0;
  CMenuSFToolbar::_RemoveNSSeparator(this);
  CMenuSFToolbar::_RemoveChevron(this);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, 0LL, &v10, &v9) >= 0 )
  {
    ButtonCmd = GetButtonCmd(*((HWND *)this + 49), v10);
    if ( (CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 376), ButtonCmd) & 0x400) == 0
      && (*((_DWORD *)this + 110))-- == 1 )
    {
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        0x50u);
      CMenuSFToolbar::Expand((HWND *)this + 47, 1);
    }
  }
  CSFToolbar::_OnFSNotifyRemove(this, a2, a3);
  if ( (a3 & 1) == 0 && !**((_DWORD **)this + 35) && *((_QWORD *)this + 27) && (*((_BYTE *)this + 496) & 2) != 0 )
  {
    CMenuSFToolbar::_AddPidl((HDPA *)this, 0LL, 0, 0);
    CMenuSFToolbar::_SetEmptyState(this, 1);
  }
  if ( (*((_BYTE *)this + 424) & 0x40) != 0 && !(unsigned int)ToolBar_GetVisibleCount(*((HWND *)this + 49)) )
    IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL), 1u, v8);
  CMenuSFToolbar::_AddChevron(this);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
}
