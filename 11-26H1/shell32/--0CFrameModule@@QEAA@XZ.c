/*
 * XREFs of ??0CFrameModule@@QEAA@XZ @ 0x180113218
 * Callers:
 *     ??0CAppControlsModule@@QEAA@XZ @ 0x18011435C (--0CAppControlsModule@@QEAA@XZ.c)
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x1801143CC (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801144D8 (--$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1801146F0 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ @ 0x1801AD7CC (--$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801B7598 (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801BC424 (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801D1FF8 (--$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ @ 0x180233808 (--$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ.c)
 *     ??$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YAPEAVCPreviewTitleArea@@XZ @ 0x18023386C (--$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YAPEAVCPreviewTitleArea@@XZ.c)
 *     ??$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YAPEAVCSaveDialogPreviewMetadata@@XZ @ 0x18023F2C4 (--$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YAPEAVCSaveDialogPreviewMetadata@@XZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1802BF1D4 (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1802BF2FC (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x1803986C0 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803AB240 (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x1803BCBE4 (--0CSaveControlsModule@@QEAA@XZ.c)
 *     ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x1803CA448 (--0SyncProviderRecycleBinsContainer@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18011326C (--0CElementWithSite@@QEAA@XZ.c)
 */

CFrameModule *__fastcall CFrameModule::CFrameModule(CFrameModule *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CFrameModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CFrameModule::`vftable'{for `IFrameModule'};
  return this;
}
