/*
 * XREFs of ?Register@DisplayModeButton@@SAJXZ @ 0x1803F7D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803F7488 (-Register@-$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VDispla.c)
 */

__int64 DisplayModeButton::Register(void)
{
  return DirectUI::ClassInfo<DisplayModeButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<DisplayModeButton>>::Register();
}
