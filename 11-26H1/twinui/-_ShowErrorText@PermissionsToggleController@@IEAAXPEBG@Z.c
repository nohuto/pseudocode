/*
 * XREFs of ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803B47FC
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803B4330 (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B4690 (-OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180378DA8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall PermissionsToggleController::_ShowErrorText(DirectUI::Element **this, const unsigned __int16 *a2)
{
  if ( a2 )
  {
    if ( (int)DUI_SetElementTextAndAccName(this[4], a2, 0LL) >= 0 )
      DirectUI::Element::SetVisible(this[4], 1);
  }
}
