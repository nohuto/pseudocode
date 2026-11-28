/*
 * XREFs of ?Register@CLauncherText@@SAJXZ @ 0x180137A70
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18005DB4C (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V?$StandardCreator@VCLauncherText@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180127E64 (-Register@-$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V-$StandardCreator@VCLauncherText@@@3@.c)
 */

__int64 __fastcall CLauncherText::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CLauncherText,DirectUI::RichText,DirectUI::StandardCreator<CLauncherText>>::Register(
           a1,
           a2,
           a3);
}
