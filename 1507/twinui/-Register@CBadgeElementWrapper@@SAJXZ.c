/*
 * XREFs of ?Register@CBadgeElementWrapper@@SAJXZ @ 0x180138450
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCBadgeElement@@VRichText@DirectUI@@V?$StandardCreator@VCBadgeElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012ECA8 (-Register@-$ClassInfo@VCBadgeElement@@VRichText@DirectUI@@V-$StandardCreator@VCBadgeElement@@@3@.c)
 */

__int64 __fastcall CBadgeElementWrapper::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CBadgeElement,DirectUI::RichText,DirectUI::StandardCreator<CBadgeElement>>::Register(
           a1,
           a2,
           a3);
}
