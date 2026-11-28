/*
 * XREFs of ?ShowSwitcher@CTransportControlsElement@@QEAAJ_N@Z @ 0x1805097C8
 * Callers:
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1805111D4 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x1805112B8 (-_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTransportControlsElement::ShowSwitcher(DirectUI::Element **this, char a2)
{
  return DirectUI::Element::SetLayoutPos(this[8], a2 != 0 ? 2 : -3);
}
