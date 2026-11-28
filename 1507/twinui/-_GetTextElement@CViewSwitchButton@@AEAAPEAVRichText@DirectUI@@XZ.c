/*
 * XREFs of ?_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ @ 0x1802F0058
 * Callers:
 *     ?GetNewAppsTextWidth@CViewSwitchButton@@QEAAHXZ @ 0x1802EF8FC (-GetNewAppsTextWidth@CViewSwitchButton@@QEAAHXZ.c)
 *     ?SetNewAppsCount@CViewSwitchButton@@QEAAJH@Z @ 0x1802EFB9C (-SetNewAppsCount@CViewSwitchButton@@QEAAJH@Z.c)
 *     ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34 (-ShowButton@CViewSwitchButton@@QEAAX_N@Z.c)
 *     ?_UpdateTextColor@CViewSwitchButton@@AEAAXXZ @ 0x1802F01C4 (-_UpdateTextColor@CViewSwitchButton@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::RichText *__fastcall CViewSwitchButton::_GetTextElement(CViewSwitchButton *this)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"Text");
  return DirectUI::Element::FindDescendent(this, v2);
}
