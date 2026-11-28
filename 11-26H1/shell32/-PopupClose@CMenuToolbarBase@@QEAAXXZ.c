/*
 * XREFs of ?PopupClose@CMenuToolbarBase@@QEAAXXZ @ 0x180565294
 * Callers:
 *     ?SetSubMenu@CMenuBand@@UEAAJPEAUIMenuPopup@@H@Z @ 0x180556EE0 (-SetSubMenu@CMenuBand@@UEAAJPEAUIMenuPopup@@H@Z.c)
 * Callees:
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x1805676F0 (-_PressBtn@CMenuToolbarBase@@IEAAXHH@Z.c)
 */

void __fastcall CMenuToolbarBase::PopupClose(CMenuToolbarBase *this)
{
  int v2; // edx
  int v3; // eax

  v2 = *(_DWORD *)(*((_QWORD *)this + 5) + 144LL);
  if ( v2 != -1 )
  {
    CMenuToolbarBase::_PressBtn(this, v2, 0);
    v3 = SendMessageW(*((HWND *)this + 2), 0x419u, *(int *)(*((_QWORD *)this + 5) + 144LL), 0LL);
    NotifyWinEvent(
      0x8005u,
      *((HWND *)this + 2),
      -4,
      ((*((_DWORD *)this + 12) & 0x10000000) != 0 ? 0x80000000 : 0) | (v3 + 1));
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x10u;
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x800u;
    *(_DWORD *)(*((_QWORD *)this + 5) + 144LL) = -1;
  }
}
