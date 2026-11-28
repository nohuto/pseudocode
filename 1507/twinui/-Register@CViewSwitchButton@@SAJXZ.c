/*
 * XREFs of ?Register@CViewSwitchButton@@SAJXZ @ 0x180138650
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCViewSwitchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VCViewSwitchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012DE88 (-Register@-$ClassInfo@VCViewSwitchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VCViewSwitch.c)
 */

__int64 __fastcall CViewSwitchButton::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CViewSwitchButton,DirectUI::TouchButton,DirectUI::StandardCreator<CViewSwitchButton>>::Register(
           a1,
           a2,
           a3);
}
