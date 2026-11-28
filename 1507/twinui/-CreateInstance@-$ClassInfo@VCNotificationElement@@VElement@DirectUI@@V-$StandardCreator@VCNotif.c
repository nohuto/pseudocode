/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCNotificationElement@@VElement@DirectUI@@V?$StandardCreator@VCNotificationElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180360D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CNotificationElement,DirectUI::Element,DirectUI::StandardCreator<CNotificationElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CNotificationElement>(a2, a3, a4);
}
