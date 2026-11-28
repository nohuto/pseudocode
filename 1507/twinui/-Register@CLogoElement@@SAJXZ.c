/*
 * XREFs of ?Register@CLogoElement@@SAJXZ @ 0x180138430
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCLogoElement@@VElement@DirectUI@@V?$StandardCreator@VCLogoElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012E44C (-Register@-$ClassInfo@VCLogoElement@@VElement@DirectUI@@V-$StandardCreator@VCLogoElement@@@3@@Di.c)
 */

__int64 __fastcall CLogoElement::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CLogoElement,DirectUI::Element,DirectUI::StandardCreator<CLogoElement>>::Register(
           a1,
           a2,
           a3);
}
