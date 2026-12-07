/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSplitButton@@VCElementWithSite@@V?$StandardCreator@VCSplitButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CSplitButton,CElementWithSite,DirectUI::StandardCreator<CSplitButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CSplitButton::Create(a2, a3, a4, 1);
}
