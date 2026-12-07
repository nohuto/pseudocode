/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CSearchPageText,CElementWithSite,DirectUI::StandardCreator<CSearchPageText>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CElementWithSite **a4)
{
  return FrameModule_CreateImpl<CSearchPageText,0,3,0>(a2, a3, a4);
}
