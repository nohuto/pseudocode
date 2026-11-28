/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18012C3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CCIDLabel,DirectUI::Element,DirectUI::StandardCreator<CCIDLabel>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CCIDLabel::Create(a2, a3, a4);
}
