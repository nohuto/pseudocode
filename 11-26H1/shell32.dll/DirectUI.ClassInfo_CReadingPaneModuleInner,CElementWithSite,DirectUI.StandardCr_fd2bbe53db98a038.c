/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CReadingPaneModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CReadingPaneModuleInner,CElementWithSite,DirectUI::StandardCreator<CReadingPaneModuleInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CReadingPaneModuleInner::Create(a2, a3, a4);
}
