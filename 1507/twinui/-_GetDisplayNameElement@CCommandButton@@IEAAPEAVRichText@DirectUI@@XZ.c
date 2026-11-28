/*
 * XREFs of ?_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ED14
 * Callers:
 *     ?AdjustHeight@CCommandButton@@QEAAXH@Z @ 0x18010E9B0 (-AdjustHeight@CCommandButton@@QEAAXH@Z.c)
 *     ?SetDisplayName@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEE0 (-SetDisplayName@CCommandButton@@UEAAJPEBG@Z.c)
 *     ?GetDisplayName@CCommandButton@@UEAAJPEAPEAG@Z @ 0x1802EF430 (-GetDisplayName@CCommandButton@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::RichText *__fastcall CCommandButton::_GetDisplayNameElement(CCommandButton *this)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"CommandButtonDisplayName");
  return DirectUI::Element::FindDescendent(this, v2);
}
