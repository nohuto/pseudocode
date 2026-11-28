/*
 * XREFs of ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x180540F68
 * Callers:
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180540FB4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x180060DA0 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 */

void __fastcall CSFToolbar::_RegisterChangeNotify(CSFToolbar *this)
{
  if ( (*((_DWORD *)this + 90) & 0x60) == 0x20 )
  {
    CNotifySubclassWndProc::_RegisterWindow(
      (CSFToolbar *)((char *)this + 176),
      *((HWND *)this + 29),
      *((const ITEMIDLIST **)this + 25),
      *((_DWORD *)this + 72));
    *((_DWORD *)this + 90) |= 0x40u;
  }
}
