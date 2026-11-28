/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x1800972F4
 * Callers:
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18002038C (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x180020D14 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x180023494 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x1800241F0 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18002BF68 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180095370 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x180095834 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x180096CDC (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1800970B4 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180097200 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x180097EFC (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x180098000 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x180099CA0 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800BCDFC (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800FDA24 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x18010EF8C (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1801265C0 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1801EF324 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x1803EABE0 (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803EB59C (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x1803EC940 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180578FBC (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  return this;
}
