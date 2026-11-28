/*
 * XREFs of ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18056C810
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1801AA430 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180569C38 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x18056BF10 (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18056BF80 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18056BFFC (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18056C330 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056D750 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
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
        v9 = NSSeparatorPlacement;
      NSSeparatorPlacement = v9;
      CMenuSFToolbar::_NotifyBulkOperation(this, 1);
    }
    if ( (a3 & 2) != 0 && (*((_DWORD *)this + 106) & 0x200) != 0 && CMenuSFToolbar::_IsAboveNSSeparator(this, a2) )
    {
      a3 &= ~2u;
      if ( (*((_DWORD *)this + 106) & 0x400) != 0 )
        NSSeparatorPlacement = 0;
      else
        NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement(this);
    }
    CSFToolbar::_OnFSNotifyAdd(this, (const ITEMIDLIST *)a2, a3, NSSeparatorPlacement);
    IUnknown_RefreshParent(
      *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
      *((const ITEMIDLIST **)this + 26),
      0x20u);
    if ( (a3 & 1) == 0 )
    {
      CMenuSFToolbar::_NotifyBulkOperation(this, 0);
      CSFToolbar::_RememberOrder(this);
      CMenuSFToolbar::_SaveOrderStream(this);
    }
  }
}
