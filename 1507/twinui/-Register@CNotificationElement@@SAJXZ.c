/*
 * XREFs of ?Register@CNotificationElement@@SAJXZ @ 0x180138410
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCNotificationElement@@VElement@DirectUI@@V?$StandardCreator@VCNotificationElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180132CE8 (-Register@-$ClassInfo@VCNotificationElement@@VElement@DirectUI@@V-$StandardCreator@VCNotificatio.c)
 */

__int64 __fastcall CNotificationElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CNotificationElement,DirectUI::Element,DirectUI::StandardCreator<CNotificationElement>>::Register(
           a1,
           a2,
           a3);
}
