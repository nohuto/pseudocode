/*
 * XREFs of ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x180082E50
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x180084730 (-SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z @ 0x1804359F0 (-SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180082F84 (-_UpdateTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x180082F9C (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::SetFont(CPropertyControlBase *this, HFONT a2)
{
  CPropertyControlBase *v3; // rdi
  HWND v4; // rcx

  if ( a2 != *((HFONT *)this + 20) )
  {
    v3 = (CPropertyControlBase *)((char *)this - 64);
    v4 = (HWND)*((_QWORD *)this + 7);
    if ( v4 )
      SendMessageW(v4, 0x30u, (WPARAM)a2, 0LL);
    CPropertyControlBase::SetProvidedFont(v3, a2);
    CPropertyControlBase::_UpdateTooltip(v3);
  }
  return 0LL;
}
