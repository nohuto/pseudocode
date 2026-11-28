/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x18011326C
 * Callers:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180113218 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x180113814 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x180114250 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x18019B384 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x1801AB28C (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ @ 0x1801B5E10 (--$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x180245B5C (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1802BF424 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1802BF494 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180399AF8 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18039D1A8 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18039EF88 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x1803A0544 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1803A2E30 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x1803A8980 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ?Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803A92D0 (-Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x1803BA510 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x1803BC5D0 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803C21C4 (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803C75F4 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18057FD3C (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  return this;
}
