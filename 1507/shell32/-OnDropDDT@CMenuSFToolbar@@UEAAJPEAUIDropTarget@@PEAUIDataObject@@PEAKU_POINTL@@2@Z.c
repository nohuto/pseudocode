/*
 * XREFs of ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18054B4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053D2D0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180549F40 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x18054A720 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054BFA4 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054C08C (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18054D210 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18054E48C (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054E6DC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054E7D4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::OnDropDDT(
        CMenuSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  int v8; // ebp
  unsigned int v9; // r14d
  int IsBelowNSSeparator; // ebx
  HWND v11; // rax
  int v12; // edx
  int v13; // edi
  int v14; // edx
  __int64 v15; // rdi

  KillTimer(*((HWND *)this + 46), 0x8009uLL);
  v8 = *((_DWORD *)this + 61);
  v9 = 1;
  if ( v8 >= 0 && (*((_DWORD *)this + 100) & 0x200) != 0 )
  {
    IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator(
                           (CMenuSFToolbar *)((char *)this - 16),
                           *((_DWORD *)this + 59));
    if ( (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v8) != IsBelowNSSeparator )
      *((_DWORD *)this + 61) = -2;
  }
  *((_DWORD *)this + 118) |= 0x4000u;
  *((_DWORD *)this + 109) = -1;
  LockSetForegroundWindow(1u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 49) + 304LL) & 2) == 0 )
  {
    v11 = *((int *)this + 61) >= 0 ? 0LL : CMenuSFToolbar::GetHWNDForUIObject((CMenuSFToolbar *)((char *)this - 16));
    if ( (unsigned int)CMenuSFToolbar::CallCB(
                         (CMenuSFToolbar *)((char *)this - 16),
                         0LL,
                         0x30u,
                         (__int64)a3,
                         (__int64)v11) == 1 )
    {
      v12 = *((_DWORD *)this + 61);
      v13 = *((_DWORD *)this + 59);
      if ( v12 >= 0 && (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v12) )
        --*((_DWORD *)this + 61);
      v14 = *((_DWORD *)this + 59);
      if ( v14 != -1 && (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v14) )
        --*((_DWORD *)this + 59);
      CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)((char *)this - 16));
      v9 = CSFToolbar::OnDropDDT(this, a2, a3, a4);
      if ( (*((_DWORD *)this + 100) & 0x200000) != 0 && (*((_DWORD *)this + 86) & 0x200) != 0 )
        *((_DWORD *)this + 139) = SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_AddNSSeparator((CMenuSFToolbar *)((char *)this - 16));
      *((_DWORD *)this + 59) = v13;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*((_DWORD *)this + 100) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar((CMenuSFToolbar *)((char *)this - 16));
    v15 = *((_QWORD *)this + 66);
    if ( v15 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v15 + 72LL))(*((_QWORD *)this + 66), 0LL, 1LL);
  }
  return v9;
}
