/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800943C0
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x180094340 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1803AE920 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x18009441C (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180094DFC (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall HWNDFloat::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  SafeDestroyWindow(this + 27);
  HWNDFloat::ResetFont((HWNDFloat *)this);
  v2 = this[36];
  if ( v2 )
  {
    DeleteObject(v2);
    this[36] = 0LL;
  }
}
