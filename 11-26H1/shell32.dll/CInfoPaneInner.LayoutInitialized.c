/*
 * XREFs of ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CInfoPaneInner::LayoutInitialized(CInfoPaneInner *this)
{
  __int64 v2; // rdx
  WCHAR Buffer[32]; // [rsp+20h] [rbp-58h] BYREF

  LoadStringW(g_hinst, 0x7993u, Buffer, 32);
  this = (CInfoPaneInner *)((char *)this - 224);
  LOBYTE(v2) = 1;
  DirectUI::Element::SetAccessible((__int64)this, v2);
  DirectUI::Element::SetAccRole((__int64)this, 16LL);
  DirectUI::Element::SetAccName((__int64)this, (__int64)Buffer);
  return CInfoPaneInner::_SetText(this);
}
