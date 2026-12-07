/*
 * XREFs of ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuSFToolbar::OnDropDDT(
        CMenuSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  HWND *v5; // rsi
  unsigned int v9; // ebp
  BOOL IsBelowNSSeparator; // ebx
  HWND v11; // rax
  int v12; // edx
  int v13; // ebx
  int v14; // edx
  __int64 v15; // rcx

  v5 = (HWND *)((char *)this - 16);
  KillTimer(*((HWND *)this + 47), 0x8009uLL);
  v9 = 1;
  if ( *((int *)this + 63) >= 0 && (*((_DWORD *)this + 102) & 0x200) != 0 )
  {
    IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator(v5, *((_DWORD *)this + 61));
    if ( CMenuSFToolbar::_IsBelowNSSeparator(v5, *((_DWORD *)this + 63)) != IsBelowNSSeparator )
    {
      *((_DWORD *)this + 63) = -2;
    }
  }
  *((_DWORD *)this + 120) |= 0x4000u;
  *((_DWORD *)this + 111) = -1;
  LockSetForegroundWindow(1u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0 )
  {
    v11 = *((int *)this + 63) >= 0 ? 0LL : CMenuSFToolbar::GetHWNDForUIObject((CMenuSFToolbar *)v5);
    if ( (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)v5, 0LL, 0x30u, (__int64)a3, (__int64)v11) == 1 )
    {
      v12 = *((_DWORD *)this + 63);
      v13 = *((_DWORD *)this + 61);
      if ( v12 >= 0 && CMenuSFToolbar::_IsBelowNSSeparator(v5, v12) )
      {
        --*((_DWORD *)this + 63);
      }
      v14 = *((_DWORD *)this + 61);
      if ( v14 != -1 && CMenuSFToolbar::_IsBelowNSSeparator(v5, v14) )
      {
        --*((_DWORD *)this + 61);
      }
      CMenuSFToolbar::_RemoveNSSeparator(v5);
      CMenuSFToolbar::_RemoveChevron(v5);
      v9 = CSFToolbar::OnDropDDT(this, a2, a3, a4);
      if ( (*((_DWORD *)this + 102) & 0x200000) != 0 && (*((_DWORD *)this + 88) & 0x200) != 0 )
      {
        *((_DWORD *)this + 141) = SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
      }
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)v5);
      CMenuSFToolbar::_AddNSSeparator(v5);
      *((_DWORD *)this + 61) = v13;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*((_DWORD *)this + 102) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar(v5);
    v15 = *((_QWORD *)this + 67);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 72LL))(v15, 0LL, 1LL);
    }
  }
  return v9;
}
