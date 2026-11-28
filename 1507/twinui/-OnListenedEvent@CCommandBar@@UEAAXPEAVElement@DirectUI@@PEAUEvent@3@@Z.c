/*
 * XREFs of ?OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C820
 * Callers:
 *     ?OnListenedEvent@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C350 (-OnListenedEvent@-$CSafeElementListenerPtr@VElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUE.c)
 * Callees:
 *     ?_UpdateHighContrastMode@CCommandBar@@AEAAXXZ @ 0x18010C668 (-_UpdateHighContrastMode@CCommandBar@@AEAAXXZ.c)
 *     ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754 (-_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z.c)
 */

void __fastcall CCommandBar::OnListenedEvent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == this[9] && *((_QWORD *)a3 + 1) == *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v4) )
  {
    CCommandBar::_UpdateHighContrastMode((CCommandBar *)(this - 24));
    CCommandBar::_ForceCompleteInProgressVerticalAnimation((CCommandBar *)(this - 24), 0);
  }
}
