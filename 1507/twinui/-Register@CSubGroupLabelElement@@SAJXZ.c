/*
 * XREFs of ?Register@CSubGroupLabelElement@@SAJXZ @ 0x1801386F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSubGroupLabelElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133008 (-Register@-$ClassInfo@VCSubGroupLabelElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCSubGro.c)
 */

__int64 __fastcall CSubGroupLabelElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSubGroupLabelElement,DirectUI::TouchButton,DirectUI::StandardCreator<CSubGroupLabelElement>>::Register(
           a1,
           a2,
           a3);
}
