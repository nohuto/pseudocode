/*
 * XREFs of ?SetKeyFocus@CSubView@@UEAAXXZ @ 0x1802DCDD0
 * Callers:
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?TranslateAcceleratorIO@CTileView@@UEAAJPEAUtagMSG@@@Z @ 0x1802D27B0 (-TranslateAcceleratorIO@CTileView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z @ 0x1802D6494 (-_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z.c)
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSubView::SetKeyFocus(CSubView *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 24);
  if ( !v1 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 88LL))(*((_QWORD *)this + 24)) )
    DirectUI::Element::SetKeyFocus(this);
}
