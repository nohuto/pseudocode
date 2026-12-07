/*
 * XREFs of ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z
 * Callers:
 *     ?SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z
 *     ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z
 * Callees:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z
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
    {
      SendMessageW(v4, 0x30u, (WPARAM)a2, 0LL);
    }
    CPropertyControlBase::SetProvidedFont(v3, a2);
    CPropertyControlBase::_UpdateTooltip(v3);
  }
  return 0LL;
}
