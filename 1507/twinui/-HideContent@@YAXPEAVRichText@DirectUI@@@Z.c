/*
 * XREFs of ?HideContent@@YAXPEAVRichText@DirectUI@@@Z @ 0x18010F998
 * Callers:
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall HideContent(struct DirectUI::RichText *a1)
{
  DirectUI::Element::SetLayoutPos(a1, -3);
  DUI_SetElementTextAndAccName(a1, (const unsigned __int16 *)&pszStr1, 0LL);
}
