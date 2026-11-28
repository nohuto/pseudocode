/*
 * XREFs of ?Register@CTileBrandingElement@@SAJXZ @ 0x180138490
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCTileBrandingElement@@VElement@DirectUI@@V?$StandardCreator@VCTileBrandingElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012E704 (-Register@-$ClassInfo@VCTileBrandingElement@@VElement@DirectUI@@V-$StandardCreator@VCTileBrandin.c)
 */

__int64 __fastcall CTileBrandingElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CTileBrandingElement,DirectUI::Element,DirectUI::StandardCreator<CTileBrandingElement>>::Register(
           a1,
           a2,
           a3);
}
