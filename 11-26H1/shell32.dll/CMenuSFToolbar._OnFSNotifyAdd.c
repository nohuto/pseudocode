/*
 * XREFs of ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     __security_check_cookie
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyAdd(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int NSSeparatorPlacement)
{
  BOOL IsBelowNSSeparator; // eax
  unsigned int v9; // ecx
  __int64 v10[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (*((_DWORD *)this + 106) & 0x800) == 0
    || (*(_OWORD *)v10 = 0LL,
        LODWORD(v10[0]) = 2,
        CMenuSFToolbar::CallCB(this, (ITEMIDLIST *)a2, 6u, 0LL, (__int64)v10),
        SLOBYTE(v10[1]) >= 0) )
  {
    if ( (a3 & 1) == 0 )
    {
      IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this, NSSeparatorPlacement);
      v9 = NSSeparatorPlacement - 1;
      if ( !IsBelowNSSeparator )
      {
        v9 = NSSeparatorPlacement;
      }
      NSSeparatorPlacement = v9;
      CMenuSFToolbar::_NotifyBulkOperation(this, 1);
    }
    if ( (a3 & 2) != 0 && (*((_DWORD *)this + 106) & 0x200) != 0 && CMenuSFToolbar::_IsAboveNSSeparator(this, a2) )
    {
      a3 &= ~2u;
      if ( (*((_DWORD *)this + 106) & 0x400) != 0 )
      {
        NSSeparatorPlacement = 0;
      }
      else
      {
        NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement(this);
      }
    }
    CSFToolbar::_OnFSNotifyAdd(this, (const ITEMIDLIST *)a2, a3, NSSeparatorPlacement);
    IUnknown_RefreshParent(
      *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
      *((const ITEMIDLIST **)this + 26),
      0x20u);
    if ( (a3 & 1) == 0 )
    {
      CMenuSFToolbar::_NotifyBulkOperation(this, 0);
      CSFToolbar::_RememberOrder((struct _DPA **)this);
      CMenuSFToolbar::_SaveOrderStream(this);
    }
  }
}
