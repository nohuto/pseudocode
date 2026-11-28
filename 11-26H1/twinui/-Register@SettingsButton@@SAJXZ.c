/*
 * XREFs of ?Register@SettingsButton@@SAJXZ @ 0x1802E5180
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802E5020 (-Register@-$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VSettingsButton.c)
 */

__int64 __fastcall SettingsButton::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<SettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<SettingsButton>>::Register(
           a1,
           a2,
           a3);
}
