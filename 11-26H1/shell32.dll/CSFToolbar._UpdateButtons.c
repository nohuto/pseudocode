/*
 * XREFs of ?_UpdateButtons@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSFToolbar::_UpdateButtons(HWND *this)
{
  LRESULT v2; // rax

  if ( this[30] )
  {
    (*((void (__fastcall **)(HWND *))*this + 49))(this);
    (*((void (__fastcall **)(HWND *, char *, char *))*this + 48))(this, (char *)this + 344, (char *)this + 348);
    SendMessageW(this[30], 0x43Bu, 0LL, *((unsigned __int16 *)this + 172) | (*((unsigned __int16 *)this + 174) << 16));
    SendMessageW(this[30], 0x421u, 0LL, 0LL);
    if ( this[29] )
    {
      v2 = SendMessageW(this[30], 0x43Au, 0LL, 0LL);
      SendMessageW(this[29], 0x140Du, 0x32uLL, (WORD1(v2) << 16) | 1);
      SendMessageW(this[29], 0xC8u, 0LL, 0LL);
    }
  }
}
