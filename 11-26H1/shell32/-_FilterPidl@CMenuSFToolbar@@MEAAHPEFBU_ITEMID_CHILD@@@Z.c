/*
 * XREFs of ?_FilterPidl@CMenuSFToolbar@@MEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18056B590
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_FilterPidl(CMenuSFToolbar *this, ITEMIDLIST *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
    return (unsigned int)CMenuSFToolbar::CallCB(this, a2, 0x10000000u, 0LL, 0LL) == 0;
  return v2;
}
