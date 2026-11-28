/*
 * XREFs of ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x180541258
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18053E950 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180541380 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x180541450 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18054DEAC (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x18054FFE0 (-v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CSFToolbar::_UpdateButtons(HWND *this)
{
  LRESULT v2; // rax

  if ( this[29] )
  {
    (*((void (__fastcall **)(HWND *))*this + 49))(this);
    (*((void (__fastcall **)(HWND *, char *, char *))*this + 48))(this, (char *)this + 336, (char *)this + 340);
    SendMessageW(this[29], 0x43Bu, 0LL, *((unsigned __int16 *)this + 168) | (*((unsigned __int16 *)this + 170) << 16));
    SendMessageW(this[29], 0x421u, 0LL, 0LL);
    if ( this[28] )
    {
      v2 = SendMessageW(this[29], 0x43Au, 0LL, 0LL);
      SendMessageW(this[28], 0x140Du, 0x32uLL, (WORD1(v2) << 16) | 1);
      SendMessageW(this[28], 0xC8u, 0LL, 0LL);
    }
  }
}
