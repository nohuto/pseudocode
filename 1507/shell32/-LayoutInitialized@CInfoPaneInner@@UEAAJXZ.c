/*
 * XREFs of ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ @ 0x180095730
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x180095620 (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::LayoutInitialized(CInfoPaneInner *this)
{
  WCHAR Buffer[32]; // [rsp+20h] [rbp-58h] BYREF

  LoadStringW(g_hinst, 0x7993u, Buffer, 32);
  this = (CInfoPaneInner *)((char *)this - 216);
  DirectUI::Element::SetAccessible(this, 1);
  DirectUI::Element::SetAccRole(this, 16);
  DirectUI::Element::SetAccName(this, Buffer);
  return CInfoPaneInner::_SetText((IUnknown **)this);
}
