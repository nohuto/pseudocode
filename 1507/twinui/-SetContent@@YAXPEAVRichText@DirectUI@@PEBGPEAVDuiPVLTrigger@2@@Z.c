/*
 * XREFs of ?SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z @ 0x18010FBE0
 * Callers:
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall SetContent(
        struct DirectUI::RichText *a1,
        const unsigned __int16 *a2,
        struct DirectUI::DuiPVLTrigger *this)
{
  if ( DirectUI::Element::GetLayoutPos(a1) != -3 )
    DirectUI::DuiPVLTrigger::TriggerFade(this, a1, 7u, 0LL);
  DirectUI::Element::SetLayoutPos(a1, -1);
  DUI_SetElementTextAndAccName(a1, a2, 0LL);
  DirectUI::DuiPVLTrigger::TriggerFade(this, a1, 6u, 0LL);
}
