/*
 * XREFs of ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18054DB30
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18053A710 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18053F288 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180540500 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18054A4C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18054B04C (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z @ 0x18054BEF8 (-ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054BFA4 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18054C1F0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054E6DC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054E7D4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x18054EA00 (-_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x18054F370 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyRemove(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2, char a3)
{
  int ButtonCmd; // eax
  const struct _GUID *v8; // r8
  struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  CMenuSFToolbar::_RemoveNSSeparator(this);
  CMenuSFToolbar::_RemoveChevron(this);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, 0LL, &v10, &v9) >= 0 )
  {
    ButtonCmd = GetButtonCmd(*((HWND *)this + 48), v10);
    if ( (CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 368), ButtonCmd) & 0x400) == 0
      && (*((_DWORD *)this + 108))-- == 1 )
    {
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 51) + 8LL),
        *((const ITEMIDLIST **)this + 25),
        0x50u);
      CMenuSFToolbar::Expand((HWND *)this + 46, 1);
    }
  }
  CSFToolbar::_OnFSNotifyRemove(this, a2);
  if ( (a3 & 1) == 0 && !**((_DWORD **)this + 34) && *((_QWORD *)this + 26) && (*((_BYTE *)this + 488) & 2) != 0 )
  {
    CMenuSFToolbar::_AddPidl((HDPA *)this, 0LL, 0, 0);
    CMenuSFToolbar::_SetEmptyState(this, 1);
  }
  if ( (*((_BYTE *)this + 416) & 0x40) != 0 && !(unsigned int)ToolBar_GetVisibleCount(*((HWND *)this + 48)) )
    IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 51) + 8LL), 1u, v8);
  CMenuSFToolbar::_AddChevron(this);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
}
