/*
 * XREFs of ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057530C
 * Callers:
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuSFToolbar@@MEAAXXZ @ 0x18056EE70 (-v_Refresh@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805716E0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574540 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_Refresh(CSFToolbar *this)
{
  if ( *((_QWORD *)this + 35) )
  {
    CSFToolbar::_RememberOrder(this);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 48LL))(this);
    if ( (*((_BYTE *)this + 368) & 2) != 0 )
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
}
