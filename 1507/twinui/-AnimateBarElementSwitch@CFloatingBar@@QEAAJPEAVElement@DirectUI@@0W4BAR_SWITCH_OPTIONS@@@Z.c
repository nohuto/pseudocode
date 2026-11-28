/*
 * XREFs of ?AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804309E0
 * Callers:
 *     ?SetNewFolderBarVisible@CSaveActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433AB0 (-SetNewFolderBarVisible@CSaveActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?SetUNCBarVisible@CBasketActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433BD0 (-SetUNCBarVisible@CBasketActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?SetUNCBarVisible@CSaveActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433C90 (-SetUNCBarVisible@CSaveActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804345E8 (-_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?_SwapAndForceDisplayBars@CFloatingBar@@IEAAJPEAVElement@DirectUI@@0@Z @ 0x1804376FC (-_SwapAndForceDisplayBars@CFloatingBar@@IEAAJPEAVElement@DirectUI@@0@Z.c)
 */

__int64 __fastcall CFloatingBar::AnimateBarElementSwitch(
        __int64 a1,
        DirectUI::Element *a2,
        DirectUI::Element *a3,
        unsigned int a4)
{
  int v8; // ebx
  DirectUI::NativeHWNDHost *v9; // rcx
  HWND HWND; // rbp
  int pvAttribute; // [rsp+50h] [rbp+8h] BYREF

  v8 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 120, a3);
  if ( v8 >= 0 )
  {
    v8 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 136, a2);
    if ( v8 >= 0 )
    {
      v9 = *(DirectUI::NativeHWNDHost **)(a1 + 200);
      *(_DWORD *)(a1 + 152) = a4;
      HWND = DirectUI::NativeHWNDHost::GetHWND(v9);
      if ( (int)DwmpBeginTransitionRequest(5LL) < 0
        || (int)DwmpTransitionWindow(HWND, 71303194LL) < 0
        || (pvAttribute = 1, DwmSetWindowAttribute(HWND, 0xDu, &pvAttribute, 4u) < 0) )
      {
        CSafeElementPtr<DirectUI::Element>::Unassign(a1 + 120);
        CSafeElementPtr<DirectUI::Element>::Unassign(a1 + 136);
        pvAttribute = 0;
        DwmSetWindowAttribute(HWND, 0xDu, &pvAttribute, 4u);
        v8 = CFloatingBar::_SwapAndForceDisplayBars((CFloatingBar *)a1, a2, a3);
        if ( v8 >= 0 )
          return (unsigned int)CFloatingBar::_ApplyBarSwitchOptions(a1, a3, a4);
      }
      else
      {
        DwmpEndTransitionRequest(5LL);
      }
    }
  }
  return (unsigned int)v8;
}
