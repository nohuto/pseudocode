/*
 * XREFs of ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC
 * Callers:
 *     ?HideContent@@YAXPEAVRichText@DirectUI@@@Z @ 0x18010F998 (-HideContent@@YAXPEAVRichText@DirectUI@@@Z.c)
 *     ?SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z @ 0x18010FBE0 (-SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@@Z @ 0x180273BA4 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18033B024 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x18045DEF8 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x180461C34 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x180461EDC (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180463BD0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?OnListenedPropertyChanged@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804E6E70 (-OnListenedPropertyChanged@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HP.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x18059F444 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x18059F5C4 (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1805A0D1C (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180132318 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall DUI_SetElementTextAndAccName(struct DirectUI::Element *a1, const unsigned __int16 *a2, HINSTANCE a3)
{
  __int64 result; // rax

  result = DUI_SetElementStringProperty(a1, DirectUI::Element::ContentProp, a2, a3);
  if ( (int)result >= 0 )
    return DUI_SetElementStringProperty(a1, DirectUI::Element::AccNameProp, a2, a3);
  return result;
}
