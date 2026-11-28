/*
 * XREFs of ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x18056D934
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18056AF54 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18056AFF0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18056C950 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetEmptyState(CMenuSFToolbar *this, int a2)
{
  int v2; // r8d
  int v3; // r9d
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v2 = *((_DWORD *)this + 124);
  v3 = *((_DWORD *)this + 106) & 4;
  if ( a2 )
  {
    v4 = v2 & 0xFFFFFFF6 | 8;
    *((_DWORD *)this + 124) = v4;
    if ( !v3 )
      return;
    v5 = v4 | 0x10000;
  }
  else
  {
    *((_DWORD *)this + 124) = v2 & 0xFFFFFFF7;
    if ( !v3 )
      return;
    v5 = v2 & 0xFFFEFFF7;
  }
  *((_DWORD *)this + 124) = v5;
}
