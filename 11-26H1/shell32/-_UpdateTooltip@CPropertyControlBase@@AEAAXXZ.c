/*
 * XREFs of ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180082F84
 * Callers:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x180082E50 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x180082EC0 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x1804C9F90 (-SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x1804CAC38 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::_UpdateTooltip(CPropertyControlBase *this)
{
  if ( (*((_BYTE *)this + 204) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(this);
}
