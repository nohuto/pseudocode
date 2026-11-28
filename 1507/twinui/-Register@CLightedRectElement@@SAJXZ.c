/*
 * XREFs of ?Register@CLightedRectElement@@SAJXZ @ 0x1801383B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCLightedRectElement@@VElement@DirectUI@@V?$StandardCreator@VCLightedRectElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012FF5C (-Register@-$ClassInfo@VCLightedRectElement@@VElement@DirectUI@@V-$StandardCreator@VCLightedRectE.c)
 */

__int64 __fastcall CLightedRectElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CLightedRectElement,DirectUI::Element,DirectUI::StandardCreator<CLightedRectElement>>::Register(
           a1,
           a2,
           a3);
}
