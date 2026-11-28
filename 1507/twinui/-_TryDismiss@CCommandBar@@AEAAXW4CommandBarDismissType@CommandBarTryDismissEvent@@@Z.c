/*
 * XREFs of ?_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z @ 0x1802E499C
 * Callers:
 *     ?OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E2530 (-OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC (-Hide@CCommandBar@@QEAAJ_N@Z.c)
 *     ?_ShowFocus@CCommandBar@@AEAAXXZ @ 0x1802E428C (-_ShowFocus@CCommandBar@@AEAAXXZ.c)
 */

void __fastcall CCommandBar::_TryDismiss(DirectUI::Element *a1, int a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h]
  char v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v7 = a2;
  v5 = CommandBarTryDismissEvent::TryDismiss;
  v6 = 1;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v4, 1, 0);
  if ( v6 )
    CCommandBar::Hide(a1);
  if ( !a2 )
    CCommandBar::_ShowFocus(a1);
}
