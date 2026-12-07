/*
 * XREFs of ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 * Callees:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 */

void __fastcall CMenuSFToolbar::_NotifyBulkOperation(CMenuSFToolbar *this, int a2)
{
  int v3; // edx

  if ( a2 )
  {
    if ( (*((_DWORD *)this + 92) & 0x200) != 0 )
    {
      v3 = *((_DWORD *)this + 65);
      if ( v3 != -1 && CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this, v3) )
      {
        --*((_DWORD *)this + 65);
      }
    }
    CMenuSFToolbar::_RemoveNSSeparator((HWND *)this);
    CMenuSFToolbar::_RemoveChevron((HWND *)this);
    CMenuSFToolbar::CallCB(this, 0LL, 0x13u, 0LL, 0LL);
  }
  else
  {
    CMenuSFToolbar::CallCB(this, 0LL, 0x14u, 0LL, 0LL);
    CMenuSFToolbar::_AddChevron(this);
    CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  }
}
